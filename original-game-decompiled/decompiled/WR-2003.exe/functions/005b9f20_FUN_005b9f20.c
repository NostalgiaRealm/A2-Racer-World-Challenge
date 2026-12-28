
/* ==== FUN_005b9f20 @ 005b9f20 ==== 
 * signature: undefined FUN_005b9f20(void)
 * body: 005b9f20-005ba1bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b9f20(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  
  fVar4 = param_1[2] - param_2[2];
  fVar5 = param_1[1] - param_2[1];
  fVar6 = *param_1 - *param_2;
  fVar1 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  fVar2 = param_2[3] - param_1[3];
  if (fVar2 < 0.0) {
    if (fVar2 * fVar2 < fVar1) {
      fVar8 = (float10)FUN_006131e0();
      fVar1 = (float)fVar8;
      if (_DAT_00651cf8 < fVar1) {
        fVar7 = (fVar1 - fVar2) / (fVar1 * 2.0);
        fVar2 = param_2[2];
        fVar3 = param_2[1];
        *param_1 = fVar7 * fVar6 + *param_2;
        param_1[1] = fVar7 * fVar5 + fVar3;
        param_1[2] = fVar7 * fVar4 + fVar2;
      }
      param_1[3] = (fVar1 + param_2[3] + param_1[3]) * 0.5;
    }
  }
  else if (fVar2 * fVar2 < fVar1) {
    fVar8 = (float10)FUN_006131e0();
    fVar1 = (float)fVar8;
    if (_DAT_00651cf8 < fVar1) {
      fVar7 = (fVar1 - fVar2) / (fVar1 * 2.0);
      fVar2 = param_2[2];
      fVar3 = param_2[1];
      *param_1 = fVar7 * fVar6 + *param_2;
      param_1[1] = fVar7 * fVar5 + fVar3;
      param_1[2] = fVar7 * fVar4 + fVar2;
    }
    param_1[3] = (fVar1 + param_2[3] + param_1[3]) * 0.5;
  }
  else {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
  }
  return;
}


