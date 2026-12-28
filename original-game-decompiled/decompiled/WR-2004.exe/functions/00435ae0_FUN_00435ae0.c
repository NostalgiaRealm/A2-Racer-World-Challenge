
/* ==== FUN_00435ae0 @ 00435ae0 ==== 
 * signature: undefined FUN_00435ae0(void)
 * body: 00435ae0-00435bec
 */

float10 __thiscall FUN_00435ae0(int param_1,float param_2,int param_3)

{
  float10 fVar1;
  
  if (param_3 == 0) {
    param_2 = *(float *)(param_1 + 0x40);
  }
  else {
    fVar1 = (float10)FUN_0041e990();
    if (fVar1 <= (float10)1e-10) {
      FUN_0041fbe0();
    }
    else {
      FUN_0041e8b0(param_3,param_2);
    }
    param_2 = *(float *)(param_1 + 0x40);
  }
  fVar1 = (float10)FUN_0041e990();
  return (float10)1.0 / (fVar1 + (float10)param_2);
}


