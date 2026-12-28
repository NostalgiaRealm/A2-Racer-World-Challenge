
/* ==== FUN_00405500 @ 00405500 ==== 
 * signature: undefined FUN_00405500(void)
 * body: 00405500-00405564
 */

int __thiscall FUN_00405500(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x34) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0053eb80();
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


