
/* ==== FUN_0058f234 @ 0058f234 ==== 
 * signature: undefined FUN_0058f234(void)
 * body: 0058f234-0058f23f
 */

void __fastcall FUN_0058f234(undefined4 param_1,int param_2)

{
  int in_EAX;
  byte in_CF;
  
  *(int *)(in_EAX + 0x56) = *(int *)(in_EAX + 0x56) + param_2 + (uint)in_CF;
  (**(code **)(param_2 + 0xc))();
  FUN_0058f1c3();
  return;
}


