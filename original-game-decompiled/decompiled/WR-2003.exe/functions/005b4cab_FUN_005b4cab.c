
/* ==== FUN_005b4cab @ 005b4cab ==== 
 * signature: undefined FUN_005b4cab(void)
 * body: 005b4cab-005b4caf
 */

char __thiscall FUN_005b4cab(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char in_AL;
  char in_CF;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float unaff_retaddr;
  
  fVar5 = (float10)fcos((float10)unaff_retaddr);
  fVar6 = (float10)fsin((float10)unaff_retaddr);
  fVar1 = (float)((float10)1.0 - fVar5);
  fVar7 = ((float10)1.0 - fVar5) * (float10)param_2;
  fVar2 = (float)(fVar7 * (float10)param_3);
  fVar3 = (float)(fVar7 * (float10)param_4);
  fVar4 = fVar1 * param_3 * param_4;
  *param_1 = (float)((float10)param_2 * (float10)param_2 * (float10)fVar1 + fVar5);
  param_1[1] = (float)(fVar6 * (float10)param_4 + (float10)fVar2);
  param_1[2] = fVar3 - (float)(fVar6 * (float10)param_3);
  param_1[3] = (float)((float10)fVar2 - fVar6 * (float10)param_4);
  param_1[4] = (float)((float10)param_3 * (float10)param_3 * (float10)fVar1 + fVar5);
  param_1[5] = (float)(fVar6 * (float10)param_2) + fVar4;
  param_1[6] = (float)(fVar6 * (float10)param_3) + fVar3;
  param_1[7] = fVar4 - (float)(fVar6 * (float10)param_2);
  param_1[8] = (float)((float10)param_4 * (float10)param_4 * (float10)fVar1 + fVar5);
  return (in_AL + 'w') - in_CF;
}


