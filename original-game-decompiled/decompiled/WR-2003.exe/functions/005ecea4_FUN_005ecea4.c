
/* ==== FUN_005ecea4 @ 005ecea4 ==== 
 * signature: undefined FUN_005ecea4(void)
 * body: 005ecea4-005eceaf
 */

void __thiscall FUN_005ecea4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *in_EAX;
  bool bVar1;
  
  *in_EAX = *in_EAX >> 2 | *in_EAX << 0x1e;
  if (param_1 < 0x668540) {
    do {
      *(undefined1 *)((int)in_EAX + 0x668b5a) = 0;
      bVar1 = in_EAX != (uint *)0x0;
      in_EAX = (uint *)((int)in_EAX + -1);
    } while (bVar1);
    FUN_005ec8b0();
    FUN_005eceb0(param_2,param_3);
    FUN_005e7560(param_2);
    return;
  }
  return;
}


