
/* ==== FUN_00483540 @ 00483540 ==== 
 * signature: undefined FUN_00483540(void)
 * body: 00483540-0048357b
 */

void FUN_00483540(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS((float10)param_1[1] - (float10)*param_1),(float10)2.0);
  *param_2 = (float)(fVar1 * (float10)114.59155);
  fVar1 = (float10)fpatan(ABS((float10)param_1[3] - (float10)param_1[2]),(float10)2.0);
  *param_3 = (float)(fVar1 * (float10)114.59155);
  return;
}


