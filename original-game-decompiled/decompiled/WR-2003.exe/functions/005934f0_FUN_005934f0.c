
/* ==== FUN_005934f0 @ 005934f0 ==== 
 * signature: undefined FUN_005934f0(void)
 * body: 005934f0-00593529
 */

void __thiscall FUN_005934f0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)fsin((float10)param_2 * (float10)0.5);
  fVar1 = (float)fVar2;
  fVar2 = (float10)fcos((float10)param_2 * (float10)0.5);
  *param_1 = (float)fVar2;
  param_1[1] = fVar1 * *param_3;
  param_1[2] = fVar1 * param_3[1];
  param_1[3] = fVar1 * param_3[2];
  return;
}


