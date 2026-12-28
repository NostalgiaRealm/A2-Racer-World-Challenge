
/* ==== FUN_00417514 @ 00417514 ==== 
 * signature: undefined __register FUN_00417514(int param_1)
 * body: 00417514-00417538
 */

void FUN_00417514(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
  return;
}


