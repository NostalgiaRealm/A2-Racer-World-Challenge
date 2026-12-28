
/* ==== FUN_005a4490 @ 005a4490 ==== 
 * signature: undefined FUN_005a4490(void)
 * body: 005a4490-005a44b6
 */

void __fastcall FUN_005a4490(int param_1)

{
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfff7;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  if (((byte)*(undefined2 *)(param_1 + 8) & 1) == 1) {
    *(undefined4 *)(param_1 + 0x1c) = 0xff7fffff;
  }
  return;
}


