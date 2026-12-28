
/* ==== FUN_004c8cc0 @ 004c8cc0 ==== 
 * signature: undefined FUN_004c8cc0(void)
 * body: 004c8cc0-004c8cfc
 */

void __thiscall FUN_004c8cc0(int param_1,char param_2)

{
  *(char *)(param_1 + 0x1c) = param_2;
  if (*(char *)(param_1 + 0xd9) != '\0') {
    if ((*(int *)(param_1 + 0x20) != 0) && (param_2 == '\x01')) {
      FUN_004b1940(1);
      *(undefined1 *)(param_1 + 0x1e) = 1;
      return;
    }
    FUN_004b1b70();
  }
  *(char *)(param_1 + 0x1e) = param_2;
  return;
}


