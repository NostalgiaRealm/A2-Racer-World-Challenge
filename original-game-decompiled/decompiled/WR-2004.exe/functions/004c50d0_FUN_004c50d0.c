
/* ==== FUN_004c50d0 @ 004c50d0 ==== 
 * signature: undefined FUN_004c50d0(void)
 * body: 004c50d0-004c5115
 */

void __thiscall FUN_004c50d0(int param_1,char param_2)

{
  *(char *)(param_1 + 0x1c) = param_2;
  if (*(char *)(param_1 + 0xd9) != '\0') {
    if (*(int *)(param_1 + 0x20) == 0) {
      *(undefined1 *)(param_1 + 0x1e) = 0;
      return;
    }
    if (param_2 == '\0') {
      FUN_004aefc0();
      *(undefined1 *)(param_1 + 0x1e) = 0;
      return;
    }
    FUN_004aedb0(1);
  }
  *(char *)(param_1 + 0x1e) = param_2;
  return;
}


