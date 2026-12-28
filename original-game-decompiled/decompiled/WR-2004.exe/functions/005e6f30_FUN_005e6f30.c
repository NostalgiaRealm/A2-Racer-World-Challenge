
/* ==== FUN_005e6f30 @ 005e6f30 ==== 
 * signature: undefined FUN_005e6f30(void)
 * body: 005e6f30-005e6f56
 */

float10 FUN_005e6f30(int param_1,int param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  float10 fVar2;
  
  fVar2 = (float10)*param_4;
  if (param_1 != 0) {
    pdVar1 = param_3;
    do {
      param_1 = param_1 + -1;
      fVar2 = (float10)*(double *)((param_2 - (int)param_3) + (int)pdVar1) * (float10)*pdVar1 +
              fVar2;
      pdVar1 = pdVar1 + 1;
    } while (param_1 != 0);
  }
  return fVar2;
}


