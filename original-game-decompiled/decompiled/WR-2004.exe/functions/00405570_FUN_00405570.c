
/* ==== FUN_00405570 @ 00405570 ==== 
 * signature: undefined FUN_00405570(void)
 * body: 00405570-004055dc
 */

int __thiscall FUN_00405570(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x40) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


