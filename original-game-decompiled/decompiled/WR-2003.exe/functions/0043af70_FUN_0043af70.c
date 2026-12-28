
/* ==== FUN_0043af70 @ 0043af70 ==== 
 * signature: undefined FUN_0043af70(void)
 * body: 0043af70-0043afbc
 */

float10 __fastcall FUN_0043af70(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  FUN_0043aea0(*(undefined4 *)(param_1 + 0x108));
  pfVar1 = *(float **)(param_1 + 0x108);
  fVar2 = -((float10)*pfVar1 * (float10)*(float *)(param_1 + 0xa4) +
           (float10)pfVar1[1] * (float10)*(float *)(param_1 + 0xa8) +
           (float10)pfVar1[2] * (float10)*(float *)(param_1 + 0xac)) *
          (float10)*(float *)(param_1 + 8);
  return ((float10)1.0 / ((float10)*(float *)(param_1 + 4) + (float10)*(float *)(param_1 + 8))) *
         (fVar2 + fVar2) * (float10)*(float *)(param_1 + 4);
}


