
/* ==== FUN_0041f0b0 @ 0041f0b0 ==== 
 * signature: undefined FUN_0041f0b0(void)
 * body: 0041f0b0-0041f1e6
 */

void __thiscall FUN_0041f0b0(float *param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_10;
  
  pfVar1 = param_2;
  if (*param_2 == 0.0) {
    fVar2 = (float10)1.0;
    param_2 = (float *)0x0;
  }
  else {
    fVar2 = (float10)fcos((float10)param_3 * (float10)*param_2);
    fVar3 = (float10)fsin((float10)(float)((float10)param_3 * (float10)*param_2));
    param_2 = (float *)(float)fVar3;
  }
  if (pfVar1[1] == 0.0) {
    fVar3 = (float10)1.0;
    local_10 = 0.0;
  }
  else {
    fVar3 = (float10)fcos((float10)param_3 * (float10)pfVar1[1]);
    fVar4 = (float10)fsin((float10)(float)((float10)param_3 * (float10)pfVar1[1]));
    local_10 = (float)fVar4;
  }
  if (pfVar1[2] == 0.0) {
    fVar4 = (float10)1.0;
    fVar5 = (float10)0.0;
  }
  else {
    fVar4 = (float10)fcos((float10)param_3 * (float10)pfVar1[2]);
    fVar5 = (float10)fsin((float10)(float)((float10)param_3 * (float10)pfVar1[2]));
  }
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  *param_1 = (float)((float10)local_10 * fVar5) * (float)param_2 + (float)(fVar4 * fVar3);
  param_1[1] = (float)(fVar4 * (float10)local_10) * (float)param_2 - (float)(fVar5 * fVar3);
  param_1[2] = (float)((float10)local_10 * fVar2);
  param_1[4] = (float)(fVar5 * fVar2);
  param_1[5] = (float)(fVar4 * fVar2);
  param_1[6] = -(float)param_2;
  param_1[8] = (float)(fVar5 * fVar3) * (float)param_2 - (float)(fVar4 * (float10)local_10);
  param_1[9] = (float)(fVar4 * fVar3) * (float)param_2 + (float)((float10)local_10 * fVar5);
  param_1[10] = (float)(fVar3 * fVar2);
  return;
}


