
/* ==== FUN_004056a0 @ 004056a0 ==== 
 * signature: undefined FUN_004056a0(void)
 * body: 004056a0-0040570c
 */

int __thiscall FUN_004056a0(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x40) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041c6c0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


