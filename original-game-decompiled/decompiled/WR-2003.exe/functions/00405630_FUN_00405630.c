
/* ==== FUN_00405630 @ 00405630 ==== 
 * signature: undefined FUN_00405630(void)
 * body: 00405630-00405694
 */

int __thiscall FUN_00405630(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x34) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041beb0();
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


