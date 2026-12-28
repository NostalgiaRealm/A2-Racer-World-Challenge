
/* ==== FUN_005b4cb0 @ 005b4cb0 ==== 
 * signature: undefined FUN_005b4cb0(void)
 * body: 005b4cb0-005b4d82
 */

void __thiscall FUN_005b4cb0(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar5 = (float10)fcos((float10)param_2);
  fVar6 = (float10)fsin((float10)param_2);
  fVar1 = (float)((float10)1.0 - fVar5);
  fVar7 = ((float10)1.0 - fVar5) * (float10)param_3;
  fVar2 = (float)(fVar7 * (float10)param_4);
  fVar3 = (float)(fVar7 * (float10)param_5);
  fVar4 = fVar1 * param_4 * param_5;
  *param_1 = (float)((float10)param_3 * (float10)param_3 * (float10)fVar1 + fVar5);
  param_1[1] = (float)(fVar6 * (float10)param_5 + (float10)fVar2);
  param_1[2] = fVar3 - (float)(fVar6 * (float10)param_4);
  param_1[3] = (float)((float10)fVar2 - fVar6 * (float10)param_5);
  param_1[4] = (float)((float10)param_4 * (float10)param_4 * (float10)fVar1 + fVar5);
  param_1[5] = (float)(fVar6 * (float10)param_3) + fVar4;
  param_1[6] = (float)(fVar6 * (float10)param_4) + fVar3;
  param_1[7] = fVar4 - (float)(fVar6 * (float10)param_3);
  param_1[8] = (float)((float10)param_5 * (float10)param_5 * (float10)fVar1 + fVar5);
  return;
}


