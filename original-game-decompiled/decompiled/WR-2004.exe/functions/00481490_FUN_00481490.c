
/* ==== FUN_00481490 @ 00481490 ==== 
 * signature: undefined FUN_00481490(void)
 * body: 00481490-004814cb
 */

void FUN_00481490(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS((float10)param_1[1] - (float10)*param_1),(float10)2.0);
  *param_2 = (float)(fVar1 * (float10)114.59155);
  fVar1 = (float10)fpatan(ABS((float10)param_1[3] - (float10)param_1[2]),(float10)2.0);
  *param_3 = (float)(fVar1 * (float10)114.59155);
  return;
}


