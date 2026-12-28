#!/bin/sh
# Copy the page and the compiled program next to the packs for local tests: build/site.
set -e
cd "$(dirname "$0")/.."
mkdir -p build/site/program
cp build/program/link.json build/site/program/
gzip -9nc build/program/program.wasm > build/site/program/program.wasm.bin
rsync -a --delete --exclude data --exclude program web/ build/site/
