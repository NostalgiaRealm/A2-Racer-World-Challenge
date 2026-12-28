
/* ==== FUN_004730c0 @ 004730c0 ==== 
 * signature: undefined FUN_004730c0(void)
 * body: 004730c0-004730d2
 */

void __thiscall FUN_004730c0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x50) != param_2) {
    *(char *)(param_1 + 0x50) = param_2;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}


