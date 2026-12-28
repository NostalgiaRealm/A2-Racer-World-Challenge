
/* ==== FUN_004406a1 @ 004406a1 ==== 
 * signature: undefined FUN_004406a1(void)
 * body: 004406a1-004406af
 */

void __fastcall FUN_004406a1(int param_1)

{
  float *in_EAX;
  float10 in_ST0;
  float10 in_ST1;
  
  *(byte *)(param_1 + 0xd80848) = *(byte *)(param_1 + 0xd80848) | (byte)param_1;
  *in_EAX = (float)in_ST0;
  in_EAX[1] = (float)in_ST1;
  return;
}


