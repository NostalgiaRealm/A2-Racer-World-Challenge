
/* ==== FUN_00435df0 @ 00435df0 ==== 
 * signature: undefined FUN_00435df0(void)
 * body: 00435df0-00435f42
 */

void __thiscall FUN_00435df0(int param_1,float param_2,float *param_3,float param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_c;
  
  fVar2 = (float10)param_2 * (float10)*param_3;
  local_c = param_2 * param_3[1];
  fVar1 = param_2 * param_3[2];
  if ((float10)0.5 <=
      (float10)fVar1 * (float10)fVar1 + (float10)local_c * (float10)local_c + fVar2 * fVar2) {
    fVar3 = ROUND((float10)1.4426950408889634 * -fVar2);
    fVar2 = (float10)f2xm1((float10)1.4426950408889634 * -fVar2 - fVar3);
    fVar2 = (float10)fscale((float10)1 + fVar2,fVar3);
    fVar3 = ROUND((float10)1.4426950408889634 * -(float10)local_c);
    fVar4 = (float10)f2xm1((float10)1.4426950408889634 * -(float10)local_c - fVar3);
    fVar3 = (float10)fscale((float10)1 + fVar4,fVar3);
    local_c = (float)fVar3;
    fVar3 = ROUND((float10)1.4426950408889634 * -(float10)fVar1);
    fVar4 = (float10)f2xm1((float10)1.4426950408889634 * -(float10)fVar1 - fVar3);
    fVar3 = (float10)fscale((float10)1 + fVar4,fVar3);
  }
  else {
    fVar2 = (float10)1.0 - fVar2;
    local_c = 1.0 - local_c;
    fVar3 = (float10)1.0 - (float10)fVar1;
  }
  fVar4 = (float10)param_2 * (float10)param_4;
  if ((float10)0.25 <= fVar4) {
    fVar5 = ROUND((float10)1.4426950408889634 * -fVar4);
    fVar4 = (float10)f2xm1((float10)1.4426950408889634 * -fVar4 - fVar5);
    fVar4 = (float10)fscale((float10)1 + fVar4,fVar5);
  }
  else {
    fVar4 = (float10)1.0 - fVar4;
  }
  *(float *)(param_1 + 0xb0) = (float)(fVar2 * (float10)*(float *)(param_1 + 0xb0));
  *(float *)(param_1 + 0xb4) = local_c * *(float *)(param_1 + 0xb4);
  *(float *)(param_1 + 0xb8) = (float)fVar3 * *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xc0) = (float)(fVar4 * (float10)*(float *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc4) = (float)(fVar4 * (float10)*(float *)(param_1 + 0xc4));
  *(float *)(param_1 + 200) = (float)(fVar4 * (float10)*(float *)(param_1 + 200));
  return;
}


