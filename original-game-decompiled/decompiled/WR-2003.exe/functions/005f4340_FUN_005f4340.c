
/* ==== FUN_005f4340 @ 005f4340 ==== 
 * signature: undefined FUN_005f4340(void)
 * body: 005f4340-005f4382
 */

float10 FUN_005f4340(double *param_1,double *param_2,int param_3)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)0.0;
  iVar2 = param_3;
  if (param_3 < 1) {
    iVar2 = -param_3;
  }
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    dVar1 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = ((float10)dVar1 - (float10)*param_2) * ((float10)dVar1 - (float10)*param_2) + fVar3;
    param_2 = param_2 + 1;
  }
  if (0 < param_3) {
    fVar3 = SQRT(fVar3);
  }
  return fVar3;
}


