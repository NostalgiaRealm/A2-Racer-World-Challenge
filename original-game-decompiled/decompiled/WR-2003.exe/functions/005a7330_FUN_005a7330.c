
/* ==== FUN_005a7330 @ 005a7330 ==== 
 * signature: undefined FUN_005a7330(void)
 * body: 005a7330-005a736e
 */

void __thiscall FUN_005a7330(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_1[1];
  *param_2 = *param_1 * param_3;
  param_2[1] = fVar1 * param_3;
  return;
}


