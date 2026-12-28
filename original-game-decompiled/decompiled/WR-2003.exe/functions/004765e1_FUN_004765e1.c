
/* ==== FUN_004765e1 @ 004765e1 ==== 
 * signature: undefined FUN_004765e1(void)
 * body: 004765e1-004765ef
 */

void __fastcall FUN_004765e1(int *param_1,undefined4 param_2)

{
  int in_EAX;
  
  *(char *)((int)param_1 + 0x7e892446) = *(char *)((int)param_1 + 0x7e892446) - (char)param_1;
  *param_1 = *param_1 + in_EAX + (uint)((byte)((uint)param_2 >> 8) < (byte)in_EAX);
  return;
}


