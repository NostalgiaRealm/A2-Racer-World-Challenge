
/* ==== FUN_004d2b80 @ 004d2b80 ==== 
 * signature: undefined FUN_004d2b80(void)
 * body: 004d2b80-004d2b9b
 */

void __thiscall FUN_004d2b80(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x189) != param_2) {
    *(char *)(param_1 + 0x189) = param_2;
    *(undefined1 *)(param_1 + 0x174) = 1;
  }
  return;
}


