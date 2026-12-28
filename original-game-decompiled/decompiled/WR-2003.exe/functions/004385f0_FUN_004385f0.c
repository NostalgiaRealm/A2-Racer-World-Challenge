
/* ==== FUN_004385f0 @ 004385f0 ==== 
 * signature: undefined FUN_004385f0(void)
 * body: 004385f0-00438615
 */

void __fastcall FUN_004385f0(byte *param_1)

{
  if ((*param_1 & 0xc) == 0) {
    if (param_1[0x7c] != 8) {
      FUN_0042adb0();
      return;
    }
    FUN_0042ad00(*(undefined4 *)(param_1 + 0xc));
  }
  return;
}


