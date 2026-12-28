
/* ==== FUN_004c8d00 @ 004c8d00 ==== 
 * signature: undefined FUN_004c8d00(void)
 * body: 004c8d00-004c8d3c
 */

void __thiscall FUN_004c8d00(int param_1,char param_2)

{
  *(char *)(param_1 + 0x1d) = param_2;
  if (*(char *)(param_1 + 0xd9) != '\0') {
    if ((*(int *)(param_1 + 0x24) != 0) && (param_2 == '\x01')) {
      FUN_004b1940(1);
      *(undefined1 *)(param_1 + 0x1f) = 1;
      return;
    }
    FUN_004b1b70();
  }
  *(char *)(param_1 + 0x1f) = param_2;
  return;
}


