
/* ==== FUN_004730a0 @ 004730a0 ==== 
 * signature: undefined FUN_004730a0(void)
 * body: 004730a0-004730b2
 */

void __thiscall FUN_004730a0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x4c) != param_2) {
    *(int *)(param_1 + 0x4c) = param_2;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}


