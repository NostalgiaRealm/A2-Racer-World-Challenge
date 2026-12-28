
/* ==== FUN_0059d340 @ 0059d340 ==== 
 * signature: undefined FUN_0059d340(void)
 * body: 0059d340-0059d364
 */

void __fastcall FUN_0059d340(int param_1)

{
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  if (((byte)*(undefined2 *)(param_1 + 8) & 1) == 1) {
    *(undefined4 *)(param_1 + 0x1c) = 0xff7fffff;
  }
  return;
}


