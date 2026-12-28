#!/usr/bin/env python3
"""Read the pictures of a NetImmerse 4.2.1 file (NiPixelData). Needs Pillow for the output.

    python3 -I tools/nif_pictures.py work/media/nl/unpacked/data/menu/imglogoa2r.nif --out /a/folder
"""
import argparse
import io
import struct
from pathlib import Path


def dds(width, height, code, data):
    """A DDS file around one level, for Pillow's decoder."""
    header = struct.pack('<4s7I44x', b'DDS ', 124, 0x81007, height, width, len(data), 0, 0)
    return header + struct.pack('<2I4s5I', 32, 4, code, 0, 0, 0, 0, 0) + struct.pack('<5I', 0x1000, 0, 0, 0, 0) + data


def pictures(blob):
    """Yield (width, height, kind, bytes of the first level) for each NiPixelData block."""
    at = 0
    while (at := blob.find(b'\x0b\0\0\0NiPixelData', at)) >= 0:
        start = at + 15
        at = start
        # The level table: count, bytes per pixel (0: compressed), then width, height, offset per level.
        for table in range(start + 8, start + 80, 1):
            levels, pixel, width, height, offset = struct.unpack_from('<5I', blob, table)
            if not (1 <= levels <= 12 and pixel <= 4 and offset == 0 and 4 <= width <= 2048 and 4 <= height <= 2048
                    and not width & (width - 1) and not height & (height - 1)):
                continue
            end = table + 8 + 12 * levels
            total, = struct.unpack_from('<I', blob, end)
            for data in range(end, end + 0x500, 4):
                total, = struct.unpack_from('<I', blob, data)
                sizes = {width * height * p: p for p in (0.5, 1, 2, 3, 4)}
                following = struct.unpack_from('<I', blob, table + 8 + 12 + 8)[0] if levels > 1 else total
                if following in sizes and total >= following and data + 4 + total <= len(blob):
                    palette = blob.find(b'NiPalette', data + 4 + total)
                    colours = blob[palette + 14:palette + 14 + 1024] if sizes[following] == 1 and pixel == 1 else b''
                    yield width, height, sizes[following], pixel, blob[data + 4:data + 4 + following], colours
                    break
            break


def picture(width, height, per_pixel, pixel, data, colours):
    from PIL import Image
    if pixel == 0:
        return Image.open(io.BytesIO(dds(width, height, b'DXT1' if per_pixel == 0.5 else b'DXT3', data))).convert('RGBA')
    if colours:
        image = Image.frombytes('P', (width, height), data)
        image.putpalette(colours, 'RGBA')
        return image.convert('RGBA')
    if per_pixel in (3, 4):
        return Image.frombytes('RGB' if per_pixel == 3 else 'RGBA', (width, height), data)
    raise ValueError(f'{per_pixel} bytes per pixel is not supported')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('files', nargs='+', type=Path)
    parser.add_argument('--out', type=Path, required=True)
    options = parser.parse_args()
    options.out.mkdir(parents=True, exist_ok=True)
    for path in options.files:
        for number, found in enumerate(pictures(path.read_bytes())):
            target = options.out / f'{path.stem}-{number}.png'
            picture(*found).save(target)
            print(target, *found[:4])
