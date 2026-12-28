
/* ==== FUN_005b5680 @ 005b5680 ==== 
 * signature: undefined FUN_005b5680(void)
 * body: 005b5680-005b5699
 */

void __thiscall FUN_005b5680(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = (float)param_1[1];
  fVar1 = (float)param_1[5];
  fVar3 = (float)param_1[2];
  fVar4 = (float)param_1[8];
  fVar5 = (float)param_1[4];
  *param_2 = *param_1;
  param_3[2] = 0.0;
  if (1e-08 <= ABS(fVar3)) {
    fVar8 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
    fVar2 = fVar2 / fVar8;
    fVar3 = fVar3 / fVar8;
    fVar6 = fVar1 * fVar2 + fVar1 * fVar2 + (fVar4 - fVar5) * fVar3;
    fVar7 = fVar6 * fVar3;
    param_2[1] = fVar7 + fVar5;
    param_2[2] = fVar4 - fVar7;
    *param_3 = fVar8;
    param_3[1] = fVar1 - fVar6 * fVar2;
    param_1[4] = fVar2;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0;
    param_1[8] = -fVar2;
    *param_1 = 0x3f800000;
    param_1[5] = fVar3;
    param_1[7] = fVar3;
    return;
  }
  param_2[1] = fVar5;
  param_2[2] = fVar4;
  param_3[1] = fVar1;
  *param_3 = fVar2;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x3f800000;
  return;
}


