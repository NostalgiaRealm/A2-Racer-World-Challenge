
/* ==== FUN_004d01b0 @ 004d01b0 ==== 
 * signature: undefined FUN_004d01b0(void)
 * body: 004d01b0-004d01f8
 */

void __thiscall FUN_004d01b0(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x2de) != '\0') {
    if (DAT_0065724c == 0) {
      FUN_004acff0();
    }
    if (*(char *)(DAT_0065724c + 0x40) != '\0') {
      (**(code **)(**(int **)(param_1 + 0x244) + 0x10))(param_2);
    }
    (**(code **)(**(int **)(param_1 + 0x240) + 8))(param_2);
  }
  return;
}


