import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';

/** Notes where in the archive the game reads, to find data it never uses (READS=folder). */
export const noteReads = page => process.env.READS && page.evaluate(() => {
    const { data } = report.files.files.get(report.files._resolvePath("WR.IMG")), read = data.read.bind(data);
    report.reads = new Set();
    data.read = (offset, output) => { report.reads.add(offset); return read(offset, output); };
});
export const keepReads = async (page, name) => process.env.READS && (mkdirSync(process.env.READS, { recursive: true }),
    writeFileSync(join(process.env.READS, name + '.json'), JSON.stringify(await page.evaluate(() => [...report.reads]))));
