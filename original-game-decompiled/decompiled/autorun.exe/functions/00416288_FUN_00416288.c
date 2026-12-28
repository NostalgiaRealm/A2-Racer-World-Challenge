
/* ==== FUN_00416288 @ 00416288 ==== 
 * signature: undefined __register FUN_00416288(int param_1)
 * body: 00416288-00416295
 */

void FUN_00416288(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


