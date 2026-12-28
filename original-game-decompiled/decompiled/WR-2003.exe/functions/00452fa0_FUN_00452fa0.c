
/* ==== FUN_00452fa0 @ 00452fa0 ==== 
 * signature: undefined FUN_00452fa0(void)
 * body: 00452fa0-00452fbc
 */

void __thiscall FUN_00452fa0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  *param_2 = -*param_1;
  param_2[1] = -fVar2;
  param_2[2] = -fVar1;
  return;
}


