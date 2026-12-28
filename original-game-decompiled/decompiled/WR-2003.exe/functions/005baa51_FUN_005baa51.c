
/* ==== FUN_005baa51 @ 005baa51 ==== 
 * signature: undefined FUN_005baa51(void)
 * body: 005baa51-005baa5f
 */

float10 __fastcall FUN_005baa51(byte *param_1)

{
  float fVar1;
  char *in_EAX;
  float10 in_ST0;
  
  *param_1 = *param_1 << 3 | *param_1 >> 5;
  fVar1 = *(float *)(param_1 + -0x74a1f7bf);
  *in_EAX = *in_EAX + (char)in_EAX;
  return in_ST0 * (float10)fVar1;
}


