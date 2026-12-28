
/* ==== FUN_004a90b0 @ 004a90b0 ==== 
 * signature: undefined FUN_004a90b0(void)
 * body: 004a90b0-004a90e1
 */

void __thiscall FUN_004a90b0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_004b1b70();
    }
  }
  else if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004b1940(1);
    *(undefined1 *)(param_1 + 8) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


