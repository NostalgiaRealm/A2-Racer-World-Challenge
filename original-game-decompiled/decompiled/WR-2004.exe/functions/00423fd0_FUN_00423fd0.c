
/* ==== FUN_00423fd0 @ 00423fd0 ==== 
 * signature: undefined FUN_00423fd0(void)
 * body: 00423fd0-0042407b
 */

void __fastcall FUN_00423fd0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (1e-06 < ABS(1.0 - fVar1)) {
    fVar2 = 1.5 - fVar1 * 0.5;
    fVar3 = 1.0 - fVar2 * fVar2 * fVar1;
    do {
      fVar2 = fVar3 * 0.5 + fVar2;
      fVar3 = 1.0 - fVar2 * fVar2 * fVar1;
    } while (1e-06 < ABS(fVar3));
    *param_1 = fVar2 * *param_1;
    param_1[1] = fVar2 * param_1[1];
    param_1[2] = fVar2 * param_1[2];
    param_1[3] = fVar2 * param_1[3];
  }
  return;
}


