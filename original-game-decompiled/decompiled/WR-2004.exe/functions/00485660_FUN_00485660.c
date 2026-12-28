
/* ==== FUN_00485660 @ 00485660 ==== 
 * signature: undefined FUN_00485660(void)
 * body: 00485660-00485682
 */

void __thiscall FUN_00485660(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  *param_2 = param_3 * *param_1;
  param_2[1] = param_3 * fVar2;
  param_2[2] = param_3 * fVar1;
  return;
}


