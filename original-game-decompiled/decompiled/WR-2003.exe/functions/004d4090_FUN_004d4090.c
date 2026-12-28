
/* ==== FUN_004d4090 @ 004d4090 ==== 
 * signature: undefined FUN_004d4090(void)
 * body: 004d4090-004d40d8
 */

void __thiscall FUN_004d4090(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x2de) != '\0') {
    if (DAT_00665798 == 0) {
      FUN_004af9f0();
    }
    if (*(char *)(DAT_00665798 + 0x40) != '\0') {
      (**(code **)(**(int **)(param_1 + 0x244) + 0x10))(param_2);
    }
    (**(code **)(**(int **)(param_1 + 0x240) + 8))(param_2);
  }
  return;
}


