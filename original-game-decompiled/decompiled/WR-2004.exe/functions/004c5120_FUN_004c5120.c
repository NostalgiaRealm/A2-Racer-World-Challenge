
/* ==== FUN_004c5120 @ 004c5120 ==== 
 * signature: undefined FUN_004c5120(void)
 * body: 004c5120-004c5165
 */

void __thiscall FUN_004c5120(int param_1,char param_2)

{
  *(char *)(param_1 + 0x1d) = param_2;
  if (*(char *)(param_1 + 0xd9) != '\0') {
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined1 *)(param_1 + 0x1f) = 0;
      return;
    }
    if (param_2 == '\0') {
      FUN_004aefc0();
      *(undefined1 *)(param_1 + 0x1f) = 0;
      return;
    }
    FUN_004aedb0(1);
  }
  *(char *)(param_1 + 0x1f) = param_2;
  return;
}


