
/* ==== FUN_005ad2c0 @ 005ad2c0 ==== 
 * signature: undefined FUN_005ad2c0(void)
 * body: 005ad2c0-005ad386
 */

void __thiscall FUN_005ad2c0(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar4 = (float10)fcos((float10)param_2);
  fVar5 = (float10)fsin((float10)param_2);
  fVar1 = (float)((float10)1.0 - fVar4);
  fVar6 = ((float10)1.0 - fVar4) * (float10)param_3;
  fVar2 = (float)((float10)param_4 * fVar6);
  fVar6 = fVar6 * (float10)param_5;
  fVar3 = fVar1 * param_4 * param_5;
  *param_1 = (float)((float10)param_3 * (float10)param_3 * (float10)fVar1 + fVar4);
  param_1[1] = (float)((float10)fVar2 + fVar5 * (float10)param_5);
  param_1[2] = (float)(fVar6 - fVar5 * (float10)param_4);
  param_1[3] = (float)((float10)fVar2 - fVar5 * (float10)param_5);
  param_1[4] = (float)((float10)param_4 * (float10)param_4 * (float10)fVar1 + fVar4);
  param_1[5] = (float)(fVar5 * (float10)param_3) + fVar3;
  param_1[6] = (float)(fVar5 * (float10)param_4 + fVar6);
  param_1[7] = fVar3 - (float)(fVar5 * (float10)param_3);
  param_1[8] = (float)((float10)param_5 * (float10)param_5 * (float10)fVar1 + fVar4);
  return;
}


