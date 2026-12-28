
/* ==== FUN_0047ece0 @ 0047ece0 ==== 
 * signature: undefined FUN_0047ece0(void)
 * body: 0047ece0-0047ed46
 */

void __thiscall FUN_0047ece0(int param_1,char param_2)

{
  if ((*(byte *)(param_1 + 0x28) & 4) != 0) {
    FUN_0047ec50();
  }
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    FUN_0047e880();
  }
  if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
    FUN_005af890(*(undefined2 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x20));
  }
  if (param_2 != '\0') {
    FUN_00479a20(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) * 0xc);
    *(undefined2 *)(param_1 + 0x24) = 0;
    *(undefined2 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


