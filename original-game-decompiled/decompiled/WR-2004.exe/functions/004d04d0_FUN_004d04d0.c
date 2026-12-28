
/* ==== FUN_004d04d0 @ 004d04d0 ==== 
 * signature: undefined FUN_004d04d0(void)
 * body: 004d04d0-004d0508
 */

void __thiscall FUN_004d04d0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2dc) = param_2;
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (*(char *)(DAT_0065724c + 0x40) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0x244) + 0xe8) = param_2;
  }
  return;
}


