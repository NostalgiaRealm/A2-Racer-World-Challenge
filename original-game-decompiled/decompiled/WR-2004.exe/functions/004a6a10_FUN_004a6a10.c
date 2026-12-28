
/* ==== FUN_004a6a10 @ 004a6a10 ==== 
 * signature: undefined FUN_004a6a10(void)
 * body: 004a6a10-004a6a41
 */

void __thiscall FUN_004a6a10(int param_1,char param_2)

{
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_004aefc0();
    }
  }
  else if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004aedb0(1);
    *(undefined1 *)(param_1 + 8) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


