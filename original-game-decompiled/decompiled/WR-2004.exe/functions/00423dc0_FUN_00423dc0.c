
/* ==== FUN_00423dc0 @ 00423dc0 ==== 
 * signature: undefined FUN_00423dc0(void)
 * body: 00423dc0-00423f6a
 */

void __thiscall FUN_00423dc0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  pfVar3 = param_2;
  fVar1 = *param_2 * *param_3 +
          param_3[3] * param_2[3] + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  if (fVar1 <= 0.0) {
    fVar1 = -fVar1;
    param_2 = (float *)0xbf800000;
  }
  else {
    param_2 = (float *)0x3f800000;
  }
  if (fVar1 < 0.999) {
    fVar4 = (float10)FUN_00553e30();
    fVar5 = (float10)1.0 / SQRT((float10)1.0 - (float10)fVar1 * (float10)fVar1);
    fVar6 = (float10)fsin(((float10)1.0 - (float10)param_4) * fVar4);
    fVar1 = (float)(fVar6 * fVar5);
    fVar4 = (float10)fsin(fVar4 * (float10)param_4);
    fVar4 = fVar4 * fVar5 * (float10)(float)param_2;
    *param_1 = (float)(fVar4 * (float10)*param_3 + (float10)fVar1 * (float10)*pfVar3);
    param_1[1] = (float)(fVar4 * (float10)param_3[1] + (float10)fVar1 * (float10)pfVar3[1]);
    param_1[2] = (float)(fVar4 * (float10)param_3[2] + (float10)fVar1 * (float10)pfVar3[2]);
    param_1[3] = (float)((float10)fVar1 * (float10)pfVar3[3] + fVar4 * (float10)param_3[3]);
    return;
  }
  *param_1 = ((float)param_2 * *param_3 - *pfVar3) * param_4 + *pfVar3;
  param_1[1] = ((float)param_2 * param_3[1] - pfVar3[1]) * param_4 + pfVar3[1];
  param_1[2] = ((float)param_2 * param_3[2] - pfVar3[2]) * param_4 + pfVar3[2];
  fVar1 = ((float)param_2 * param_3[3] - pfVar3[3]) * param_4 + pfVar3[3];
  param_1[3] = fVar1;
  fVar1 = (fVar1 * fVar1 + param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1)
          * 0.5;
  fVar2 = 1.5 - fVar1;
  fVar2 = (0.5 - fVar2 * fVar2 * fVar1) + fVar2;
  fVar2 = (0.5 - fVar2 * fVar2 * fVar1) + fVar2;
  *param_1 = fVar2 * *param_1;
  param_1[1] = fVar2 * param_1[1];
  param_1[2] = fVar2 * param_1[2];
  param_1[3] = fVar2 * param_1[3];
  return;
}


