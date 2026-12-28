
/* ==== FUN_00424200 @ 00424200 ==== 
 * signature: undefined FUN_00424200(void)
 * body: 00424200-0042421d;0042421f-00424299
 */

void __thiscall FUN_00424200(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)param_3 * (float10)0.5;
  fVar4 = (float10)fsin(fVar3 * (float10)*param_2);
  *param_1 = (float)fVar4;
  fVar4 = (float10)fsin(fVar3 * (float10)param_2[1]);
  param_1[1] = (float)fVar4;
  fVar3 = (float10)fsin(fVar3 * (float10)param_2[2]);
  param_1[2] = (float)fVar3;
  fVar3 = fVar3 * fVar3 +
          (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1;
  if ((float10)1.0 < fVar3) {
    fVar3 = (float10)0.997 / SQRT(fVar3);
    fVar1 = (float)(fVar3 * (float10)*param_1);
    *param_1 = (float)(fVar3 * (float10)*param_1);
    fVar2 = (float)(fVar3 * (float10)param_1[1]);
    param_1[1] = (float)(fVar3 * (float10)param_1[1]);
    fVar3 = fVar3 * (float10)param_1[2];
    param_1[2] = (float)fVar3;
    fVar3 = (float10)fVar1 * (float10)fVar1 + (float10)fVar2 * (float10)fVar2 + fVar3 * fVar3;
  }
  param_1[3] = (float)SQRT((float10)1.0 - fVar3);
  return;
}


