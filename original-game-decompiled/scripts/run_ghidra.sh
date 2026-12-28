#!/bin/bash
# Decompile one program: run_ghidra.sh ID INPUT. Ghidra refuses project paths with a comma or
# parentheses, so projects are built in $GHIDRA_PROJ_ROOT and copied to analysis-projects/ afterwards.
set -e
cd "$(dirname "$0")/.."; ROOT=$PWD; ID=$1; IN=$ROOT/$2
W=${GHIDRA_PROJ_ROOT:?set GHIDRA_PROJ_ROOT}/$ID; rm -rf "$W"; mkdir -p "$W" "$W-in" "$W-s" "decompiled/$ID"
cp "$IN" "$W-in/$ID"; cp scripts/ghidra/*.java "$W-s/"; O=$W-out; rm -rf "$O"; mkdir -p "$O"
GHIDRA_HEADLESS_MAXMEM=${HEAP:-2500M} ghidra-headless "$W" analysis -import "$W-in/$ID" -overwrite -scriptPath "$W-s" -max-cpu 4 \
  -preScript ConfigureAnalysis.java standard -postScript RecoverGaps.java "$O" 1 \
  -postScript ExportModule.java "$O" 1 3 > "logs/ghidra-$ID.log" 2>&1
rm -rf "decompiled/$ID"; cp -r "$O" "decompiled/$ID"; rm -rf "analysis-projects/$ID"; cp -r "$W" "analysis-projects/$ID"
cat "decompiled/$ID/summary.json"
