
/* ==== FUN_004d43b0 @ 004d43b0 ==== 
 * signature: undefined FUN_004d43b0(void)
 * body: 004d43b0-004d43e8
 */

void __thiscall FUN_004d43b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2dc) = param_2;
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (*(char *)(DAT_00665798 + 0x40) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0x244) + 0xe8) = param_2;
  }
  return;
}


