
/* ==== FUN_00437540 @ 00437540 ==== 
 * signature: undefined FUN_00437540(void)
 * body: 00437540-00437565
 */

void __fastcall FUN_00437540(byte *param_1)

{
  if ((*param_1 & 0xc) == 0) {
    if (param_1[0x7c] != 8) {
      FUN_0042a330();
      return;
    }
    FUN_0042a2b0(*(undefined4 *)(param_1 + 0xc));
  }
  return;
}


