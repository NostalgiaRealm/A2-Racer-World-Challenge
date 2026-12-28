
/* ==== FUN_005ad280 @ 005ad280 ==== 
 * signature: undefined FUN_005ad280(void)
 * body: 005ad280-005ad2b2
 */

void __thiscall FUN_005ad280(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_2);
  param_1[2] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 1.0;
  fVar2 = (float10)fsin((float10)param_2);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[3] = (float)-fVar2;
  param_1[4] = (float)fVar1;
  return;
}


