
/* ==== FUN_0054ba60 @ 0054ba60 ==== 
 * signature: undefined FUN_0054ba60(void)
 * body: 0054ba60-0054bab5
 */

undefined4 * __thiscall FUN_0054ba60(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(&DAT_00654ebc);
  FUN_0054ba10(&local_4);
  FUN_00475e70();
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00479c40();
    iVar1 = *(int *)(param_2 + 4);
  }
  param_1[4] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *param_1 = &PTR_FUN_00611170;
  return param_1;
}


