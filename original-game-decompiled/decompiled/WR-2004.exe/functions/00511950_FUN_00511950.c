
/* ==== FUN_00511950 @ 00511950 ==== 
 * signature: undefined FUN_00511950(void)
 * body: 00511950-005119b1
 */

undefined4 * __thiscall FUN_00511950(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_Arrow_0063c548);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  *(undefined1 *)(param_1 + 0xc) = param_2;
  iVar1 = thunk_FUN_00479a60(0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00484d70(0,0);
  }
  param_1[0xd] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0060f018;
  return param_1;
}


