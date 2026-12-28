
/* ==== FUN_00423f70 @ 00423f70 ==== 
 * signature: undefined FUN_00423f70(void)
 * body: 00423f70-00423fcd
 */

void __fastcall FUN_00423f70(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (1e-10 < fVar1) {
    fVar1 = 1.0 / SQRT(fVar1);
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    param_1[3] = fVar1 * param_1[3];
    return;
  }
  return;
}


