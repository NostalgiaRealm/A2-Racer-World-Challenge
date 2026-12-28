#!/usr/bin/env python3
"""Unpack a multi-volume RAR through libarchive: unrar_volumes.py OUTPUT_DIR VOLUME..."""
import ctypes, ctypes.util, os, sys
lib = ctypes.CDLL(ctypes.util.find_library('archive') or 'libarchive.so.13')
lib.archive_read_new.restype = ctypes.c_void_p
lib.archive_entry_pathname.restype = lib.archive_error_string.restype = ctypes.c_char_p
lib.archive_read_data.restype = ctypes.c_ssize_t
a = ctypes.c_void_p(lib.archive_read_new())
lib.archive_read_support_format_all(a); lib.archive_read_support_filter_all(a)
names = [os.fsencode(p) for p in sys.argv[2:]]
if lib.archive_read_open_filenames(a, (ctypes.c_char_p * (len(names) + 1))(*names, None), ctypes.c_size_t(1 << 20)):
    sys.exit(lib.archive_error_string(a).decode())
entry = ctypes.c_void_p(); buffer = ctypes.create_string_buffer(2048)
lib.archive_entry_pathname.argtypes = [ctypes.c_void_p]
while True:
    r = lib.archive_read_next_header(a, ctypes.byref(entry))
    if r == 1: break
    if r: print('header', r, lib.archive_error_string(a)); break
    name = os.path.basename(lib.archive_entry_pathname(entry).decode())
    total = 0
    with open(os.path.join(sys.argv[1], name), 'wb') as out:
        while (n := lib.archive_read_data(a, buffer, ctypes.c_size_t(len(buffer)))) > 0:
            out.write(buffer.raw[:n]); total += n
    print(name, total, '' if n == 0 else lib.archive_error_string(a))
