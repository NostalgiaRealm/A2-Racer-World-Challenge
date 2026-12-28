
/* ==== FUN_004631a0 @ 004631a0 ==== 
 * signature: undefined FUN_004631a0(void)
 * body: 004631a0-00463331
 */

undefined4 * __thiscall FUN_004631a0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060a7e4;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  iVar2 = param_1[0xcc];
  iVar1 = FUN_004f72e0();
  FUN_004bf3a0(iVar2,iVar2 + iVar1 * 4);
  iVar2 = FUN_00475190();
  FUN_00479a20(param_1[0xcc],iVar2 * 4);
  *(undefined2 *)(param_1 + 0xcd) = 0;
  *(undefined2 *)((int)param_1 + 0x336) = 0;
  param_1[0xcc] = 0;
  iVar2 = param_1[0xca];
  iVar1 = FUN_004f72e0();
  FUN_004bf3a0(iVar2,iVar2 + iVar1 * 4);
  iVar2 = FUN_00475190();
  FUN_00479a20(param_1[0xca],iVar2 * 4);
  *(undefined2 *)(param_1 + 0xcb) = 0;
  *(undefined2 *)((int)param_1 + 0x32e) = 0;
  param_1[0xca] = 0;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  param_1[0xc0] = &PTR_FUN_00609f74;
  FUN_00469680();
  *param_1 = &PTR_FUN_0060a304;
  FUN_0045f870();
  FUN_0045f870();
  FUN_0045f870();
  FUN_0045f870();
  FUN_00472bd0();
  FUN_00472bd0();
  FUN_0045eb80();
  FUN_00472bd0();
  FUN_00472bd0();
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045f870();
  FUN_0045eba0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


