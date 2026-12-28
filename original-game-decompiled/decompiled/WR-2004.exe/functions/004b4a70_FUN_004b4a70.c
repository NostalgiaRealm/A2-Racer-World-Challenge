
/* ==== FUN_004b4a70 @ 004b4a70 ==== 
 * signature: undefined FUN_004b4a70(void)
 * body: 004b4a70-004b4b6b
 */

int __thiscall FUN_004b4a70(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xf4);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xf8) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0xf4),(uint)*(ushort *)(param_1 + 0xfa) << 2);
  *(undefined2 *)(param_1 + 0xf8) = 0;
  *(undefined2 *)(param_1 + 0xfa) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  iVar2 = *(int *)(param_1 + 0xec);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xf0) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0xec),(uint)*(ushort *)(param_1 + 0xf2) << 2);
  *(undefined2 *)(param_1 + 0xf0) = 0;
  *(undefined2 *)(param_1 + 0xf2) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  FUN_00479a20(*(undefined4 *)(param_1 + 0xe4),(uint)*(ushort *)(param_1 + 0xea) * 0xc);
  *(undefined2 *)(param_1 + 0xe8) = 0;
  *(undefined2 *)(param_1 + 0xea) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  FUN_00566640();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


