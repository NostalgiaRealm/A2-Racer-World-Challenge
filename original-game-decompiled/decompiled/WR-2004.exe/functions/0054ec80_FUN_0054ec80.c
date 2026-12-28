
/* ==== FUN_0054ec80 @ 0054ec80 ==== 
 * signature: undefined FUN_0054ec80(void)
 * body: 0054ec80-0054ecaf
 */

void FUN_0054ec80(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00479a60(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0054f120(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


