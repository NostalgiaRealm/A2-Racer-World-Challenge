
/* ==== FUN_00516780 @ 00516780 ==== 
 * signature: undefined FUN_00516780(void)
 * body: 00516780-005167e1
 */

undefined4 * __thiscall FUN_00516780(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_Arrow_0064aaa0);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  *(undefined1 *)(param_1 + 0xc) = param_2;
  iVar1 = FUN_00423d90(0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00487000(0,0);
  }
  param_1[0xd] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0061afec;
  return param_1;
}


