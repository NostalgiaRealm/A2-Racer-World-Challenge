
/* ==== FUN_004247a0 @ 004247a0 ==== 
 * signature: undefined FUN_004247a0(void)
 * body: 004247a0-00424847
 */

void __fastcall FUN_004247a0(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (1e-06 < ABS(1.0 - fVar1)) {
    fVar2 = 1.5 - fVar1 * 0.5;
    do {
      fVar2 = (1.0 - fVar2 * fVar2 * fVar1) * 0.5 + fVar2;
    } while (1e-06 < ABS(1.0 - fVar2 * fVar2 * fVar1));
    *param_1 = fVar2 * *param_1;
    param_1[1] = fVar2 * param_1[1];
    param_1[2] = fVar2 * param_1[2];
    param_1[3] = fVar2 * param_1[3];
  }
  return;
}


