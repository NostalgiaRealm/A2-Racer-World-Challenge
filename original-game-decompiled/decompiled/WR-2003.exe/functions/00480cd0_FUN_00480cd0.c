
/* ==== FUN_00480cd0 @ 00480cd0 ==== 
 * signature: undefined FUN_00480cd0(void)
 * body: 00480cd0-00480d3e
 */

void __thiscall FUN_00480cd0(int param_1,char param_2)

{
  if ((*(byte *)(param_1 + 0x28) & 4) != 0) {
    FUN_00480c30();
  }
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    FUN_00480860();
  }
  if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
    FUN_005b9c80(*(undefined2 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x20));
  }
  if (param_2 != '\0') {
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) * 0xc);
    *(undefined2 *)(param_1 + 0x24) = 0;
    *(undefined2 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


