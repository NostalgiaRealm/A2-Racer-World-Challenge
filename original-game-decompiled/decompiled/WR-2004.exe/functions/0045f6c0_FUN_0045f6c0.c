
/* ==== FUN_0045f6c0 @ 0045f6c0 ==== 
 * signature: undefined FUN_0045f6c0(void)
 * body: 0045f6c0-0045f861
 */

undefined4 * __thiscall FUN_0045f6c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0060a234;
  iVar3 = *(int *)((int)param_1 + 0x34a);
  iVar1 = iVar3 + (uint)*(ushort *)((int)param_1 + 0x34e) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x34a),(uint)*(ushort *)(param_1 + 0xd4) << 2);
  *(undefined2 *)((int)param_1 + 0x34e) = 0;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)((int)param_1 + 0x34a) = 0;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  iVar1 = param_1[0xca];
  iVar3 = FUN_004f72e0();
  FUN_004bf3a0(iVar1,iVar1 + iVar3 * 4);
  uVar2 = FUN_00475190();
  FUN_0049a420(param_1[0xca],uVar2);
  FUN_004749d0(0);
  FUN_00475180(0);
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
  FUN_0045f870();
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


