
/* ==== FUN_004a4630 @ 004a4630 ==== 
 * signature: undefined FUN_004a4630(void)
 * body: 004a4630-004a46ae
 */

undefined4 * __thiscall FUN_004a4630(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_00475330(&local_4,s_Sun_d_00634cd4,*(undefined4 *)(param_1 + 0xc));
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x8c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_4 + 0xc) + 0x58);
    FUN_0049d650(&local_4,param_1);
    puVar2[0x22] = uVar1;
    *puVar2 = &PTR_FUN_0060c6d4;
    FUN_006014b0(param_2,param_3);
  }
  FUN_00575fa0();
  FUN_00475e70();
  return puVar2;
}


