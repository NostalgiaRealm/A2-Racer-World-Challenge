
/* ==== FUN_00439d60 @ 00439d60 ==== 
 * signature: undefined FUN_00439d60(void)
 * body: 00439d60-00439dba
 */

float10 __fastcall FUN_00439d60(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  FUN_00439c90(*(undefined4 *)(param_1 + 0x108));
  pfVar1 = *(float **)(param_1 + 0x108);
  fVar2 = -((float10)*pfVar1 * (float10)*(float *)(param_1 + 0xa4) +
           (float10)pfVar1[1] * (float10)*(float *)(param_1 + 0xa8) +
           (float10)pfVar1[2] * (float10)*(float *)(param_1 + 0xac)) *
          (float10)*(float *)(param_1 + 8);
  return ((float10)1.0 / ((float10)*(float *)(param_1 + 4) + (float10)*(float *)(param_1 + 8))) *
         (((float10)*(float *)(param_1 + 4) - (float10)*(float *)(param_1 + 8)) * (float10)0.0 +
         fVar2 + fVar2) * (float10)*(float *)(param_1 + 4);
}


