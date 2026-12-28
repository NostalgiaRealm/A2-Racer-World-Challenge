
/* ==== FUN_00471140 @ 00471140 ==== 
 * signature: undefined FUN_00471140(void)
 * body: 00471140-00471152
 */

void __thiscall FUN_00471140(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x50) != param_2) {
    *(char *)(param_1 + 0x50) = param_2;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}


