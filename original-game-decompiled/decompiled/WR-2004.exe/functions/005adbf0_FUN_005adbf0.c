
/* ==== FUN_005adbf0 @ 005adbf0 ==== 
 * signature: undefined FUN_005adbf0(void)
 * body: 005adbf0-005adcff
 */

void __thiscall FUN_005adbf0(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = (float)param_1[1];
  fVar1 = (float)param_1[2];
  fVar2 = (float)param_1[4];
  fVar3 = (float)param_1[5];
  fVar4 = (float)param_1[8];
  *param_2 = *param_1;
  param_3[2] = 0.0;
  if (ABS(fVar1) < 1e-08) {
    param_2[1] = fVar2;
    param_2[2] = fVar4;
    *param_3 = fVar8;
    param_3[1] = fVar3;
    fVar8 = 1.0;
    *param_1 = 0x3f800000;
    param_1[5] = 0;
    param_1[7] = 0;
    param_1[8] = 0x3f800000;
  }
  else {
    fVar5 = SQRT(fVar8 * fVar8 + fVar1 * fVar1);
    fVar6 = 1.0 / fVar5;
    fVar8 = fVar8 * fVar6;
    fVar6 = fVar6 * fVar1;
    fVar7 = fVar3 * fVar8 + fVar3 * fVar8 + (fVar4 - fVar2) * fVar6;
    fVar1 = fVar7 * fVar6;
    param_2[1] = fVar2 + fVar1;
    param_2[2] = fVar4 - fVar1;
    *param_3 = fVar5;
    param_3[1] = fVar3 - fVar7 * fVar8;
    *param_1 = 0x3f800000;
    param_1[5] = fVar6;
    param_1[7] = fVar6;
    param_1[8] = -fVar8;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = fVar8;
  param_1[6] = 0;
  return;
}


