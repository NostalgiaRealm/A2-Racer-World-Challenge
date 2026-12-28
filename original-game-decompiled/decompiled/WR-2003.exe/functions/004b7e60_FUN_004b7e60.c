
/* ==== FUN_004b7e60 @ 004b7e60 ==== 
 * signature: undefined FUN_004b7e60(void)
 * body: 004b7e60-004b7f67
 */

int __thiscall FUN_004b7e60(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xf4);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xf8) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xf4),(uint)*(ushort *)(param_1 + 0xfa) << 2);
  *(undefined2 *)(param_1 + 0xf8) = 0;
  *(undefined2 *)(param_1 + 0xfa) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  iVar2 = *(int *)(param_1 + 0xec);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xf0) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xec),(uint)*(ushort *)(param_1 + 0xf2) << 2);
  *(undefined2 *)(param_1 + 0xf0) = 0;
  *(undefined2 *)(param_1 + 0xf2) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xe4),(uint)*(ushort *)(param_1 + 0xea) * 0xc);
  *(undefined2 *)(param_1 + 0xe8) = 0;
  *(undefined2 *)(param_1 + 0xea) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  FUN_0056bd80();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


