
/* ==== FUN_00428180 @ 00428180 ==== 
 * signature: undefined FUN_00428180(void)
 * body: 00428180-00428196
 */

void __thiscall FUN_00428180(int param_1,float param_2,float param_3)

{
  param_1 = *(short *)(param_1 + 0x18) + param_1;
  *(float *)(param_1 + 0x5c) = (param_2 - param_3) + *(float *)(param_1 + 0x5c);
  return;
}


