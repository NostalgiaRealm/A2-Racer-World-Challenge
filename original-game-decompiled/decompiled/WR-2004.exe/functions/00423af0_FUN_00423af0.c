
/* ==== FUN_00423af0 @ 00423af0 ==== 
 * signature: undefined FUN_00423af0(void)
 * body: 00423af0-00423b3f
 */

void __thiscall FUN_00423af0(float *param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.5);
  *param_1 = (float)fVar1;
  fVar2 = (float10)fsin((float10)param_3 * (float10)0.5);
  param_1[1] = (float)fVar2;
  fVar3 = (float10)fsin((float10)param_4 * (float10)0.5);
  param_1[2] = (float)fVar3;
  param_1[3] = (float)SQRT((float10)1.0 - (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3));
  return;
}


