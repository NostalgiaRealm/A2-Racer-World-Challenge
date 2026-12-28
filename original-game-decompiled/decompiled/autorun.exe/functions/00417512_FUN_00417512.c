
/* ==== FUN_00417512 @ 00417512 ==== 
 * signature: undefined __register FUN_00417512(int param_1)
 * body: 00417512-00417513
 */

void FUN_00417512(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
  return;
}


