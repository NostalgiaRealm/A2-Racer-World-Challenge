
/* ==== FUN_0054ec50 @ 0054ec50 ==== 
 * signature: undefined FUN_0054ec50(void)
 * body: 0054ec50-0054ec7f
 */

void FUN_0054ec50(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00479a60(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0054edd0(param_2);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


