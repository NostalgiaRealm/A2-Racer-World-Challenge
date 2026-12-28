
/* ==== FUN_00436d70 @ 00436d70 ==== 
 * signature: undefined FUN_00436d70(void)
 * body: 00436d70-00436ec6
 */

void __thiscall FUN_00436d70(int param_1,float param_2,float *param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_c;
  
  fVar1 = (float10)param_2 * (float10)*param_3;
  fVar2 = (float10)param_2 * (float10)param_3[1];
  fVar3 = (float10)param_2 * (float10)param_3[2];
  if ((float10)0.5 <= fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) {
    fVar4 = ROUND((float10)1.4426950408889634 * -fVar1);
    fVar1 = (float10)f2xm1((float10)1.4426950408889634 * -fVar1 - fVar4);
    fVar1 = (float10)fscale((float10)1 + fVar1,fVar4);
    fVar4 = (float10)1.4426950408889634 * -(float10)(float)fVar2;
    fVar2 = ROUND(fVar4);
    fVar4 = (float10)f2xm1(fVar4 - fVar2);
    fVar2 = (float10)fscale((float10)1 + fVar4,fVar2);
    local_c = (float)fVar2;
    fVar3 = (float10)1.4426950408889634 * -(float10)(float)fVar3;
    fVar2 = ROUND(fVar3);
    fVar3 = (float10)f2xm1(fVar3 - fVar2);
    fVar2 = (float10)fscale((float10)1 + fVar3,fVar2);
  }
  else {
    fVar1 = (float10)1.0 - fVar1;
    local_c = 1.0 - (float)fVar2;
    fVar2 = (float10)1.0 - (float10)(float)fVar3;
  }
  fVar3 = (float10)param_2 * (float10)param_4;
  if ((float10)0.25 <= fVar3) {
    fVar4 = ROUND((float10)1.4426950408889634 * -fVar3);
    fVar3 = (float10)f2xm1((float10)1.4426950408889634 * -fVar3 - fVar4);
    fVar3 = (float10)fscale((float10)1 + fVar3,fVar4);
  }
  else {
    fVar3 = (float10)1.0 - fVar3;
  }
  *(float *)(param_1 + 0xb8) = (float)fVar2 * *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xb0) = (float)(fVar1 * (float10)*(float *)(param_1 + 0xb0));
  *(float *)(param_1 + 0xb4) = local_c * *(float *)(param_1 + 0xb4);
  *(float *)(param_1 + 0xc0) = (float)(fVar3 * (float10)*(float *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc4) = (float)(fVar3 * (float10)*(float *)(param_1 + 0xc4));
  *(float *)(param_1 + 200) = (float)(fVar3 * (float10)*(float *)(param_1 + 200));
  return;
}


