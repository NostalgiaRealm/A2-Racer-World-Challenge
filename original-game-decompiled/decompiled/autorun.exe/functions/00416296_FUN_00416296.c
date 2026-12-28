
/* ==== FUN_00416296 @ 00416296 ==== 
 * signature: undefined __register FUN_00416296(int param_1)
 * body: 00416296-00416297
 */

void FUN_00416296(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


