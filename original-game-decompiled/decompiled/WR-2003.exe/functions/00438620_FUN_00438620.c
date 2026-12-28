
/* ==== FUN_00438620 @ 00438620 ==== 
 * signature: undefined FUN_00438620(void)
 * body: 00438620-0043864a
 */

void __thiscall FUN_00438620(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = *param_2;
  param_1[2] = param_3 * param_2[2];
  *param_1 = param_3 * fVar2;
  param_1[1] = param_3 * fVar1;
  return;
}


