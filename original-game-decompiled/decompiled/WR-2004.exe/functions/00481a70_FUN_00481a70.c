
/* ==== FUN_00481a70 @ 00481a70 ==== 
 * signature: undefined FUN_00481a70(void)
 * body: 00481a70-00481aa3
 */

void FUN_00481a70(float *param_1,float param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fptan((float10)param_2 * (float10)0.008726646);
  fVar2 = (float10)fptan((float10)param_3 * (float10)0.008726646);
  param_1[2] = (float)fVar2;
  param_1[3] = (float)-fVar2;
  *param_1 = (float)-fVar1;
  param_1[1] = (float)fVar1;
  return;
}


