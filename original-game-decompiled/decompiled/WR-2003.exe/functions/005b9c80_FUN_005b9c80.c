
/* ==== FUN_005b9c80 @ 005b9c80 ==== 
 * signature: undefined FUN_005b9c80(void)
 * body: 005b9c80-005b9f11
 */

void __thiscall FUN_005b9c80(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 < 1) {
    *param_1 = DAT_00666fb8;
    param_1[1] = DAT_00666fbc;
    param_1[2] = DAT_00666fc0;
    param_1[3] = 0.0;
  }
  else {
    local_24 = *param_3;
    local_20 = param_3[1];
    local_1c = param_3[2];
    local_14 = local_24;
    local_10 = local_20;
    local_c = local_1c;
    for (local_18 = 1; local_18 < param_2; local_18 = local_18 + 1) {
      if (param_3[local_18 * 3] < local_14) {
        local_14 = param_3[local_18 * 3];
      }
      if (param_3[local_18 * 3 + 1] < local_10) {
        local_10 = param_3[local_18 * 3 + 1];
      }
      if (param_3[local_18 * 3 + 2] < local_c) {
        local_c = param_3[local_18 * 3 + 2];
      }
      if (local_24 < param_3[local_18 * 3]) {
        local_24 = param_3[local_18 * 3];
      }
      if (local_20 < param_3[local_18 * 3 + 1]) {
        local_20 = param_3[local_18 * 3 + 1];
      }
      if (local_1c < param_3[local_18 * 3 + 2]) {
        local_1c = param_3[local_18 * 3 + 2];
      }
    }
    *param_1 = (local_14 + local_24) * 0.5;
    param_1[1] = (local_10 + local_20) * 0.5;
    param_1[2] = (local_c + local_1c) * 0.5;
    local_8 = 0.0;
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      pfVar2 = param_3 + local_18 * 3;
      fVar1 = (*pfVar2 - *param_1) * (*pfVar2 - *param_1) +
              (pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
              (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]);
      if (local_8 < fVar1) {
        local_8 = fVar1;
      }
    }
    fVar3 = (float10)FUN_006131e0();
    param_1[3] = (float)fVar3;
  }
  return;
}


