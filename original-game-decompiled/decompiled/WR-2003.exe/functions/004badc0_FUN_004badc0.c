
/* ==== FUN_004badc0 @ 004badc0 ==== 
 * signature: undefined FUN_004badc0(void)
 * body: 004badc0-004bb03c
 */

void __thiscall FUN_004badc0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    fVar1 = param_1[5];
    local_10 = fVar1 * *param_1;
    local_8 = param_1[2];
    local_4 = param_1[3];
    local_2c = 1.0;
    local_c = fVar1 * param_1[1];
    if (1.0 < param_1[5]) {
      local_2c = param_1[5];
    }
    local_14 = param_2[3];
    local_20 = fVar1 * *param_1 * *param_2;
    local_1c = fVar1 * param_1[1] * param_2[1];
    local_18 = fVar1 * param_1[2] * param_2[2];
    while( true ) {
      fVar1 = local_20 * 1.1;
      fVar2 = local_1c * 1.1;
      fVar3 = local_18 * 1.1;
      if ((((local_2c <= fVar1) || (local_2c <= fVar2)) || (local_2c <= fVar3)) ||
         (((param_2[2] + param_2[1] + *param_2) * param_1[5] * local_2c <= fVar3 + fVar2 + fVar1 ||
          (((local_20 == fVar1 && (local_1c == fVar2)) && (local_18 == fVar3)))))) break;
      local_20 = fVar1;
      local_1c = fVar2;
      local_18 = fVar3;
    }
    pfVar5 = (float *)&param_2;
    if (local_20 <= 1.0) {
      pfVar5 = &local_20;
    }
    local_20 = *pfVar5;
    pfVar6 = (float *)&param_2;
    if (local_1c <= 1.0) {
      pfVar6 = &local_1c;
    }
    local_1c = *pfVar6;
    pfVar6 = (float *)&param_2;
    if (local_18 <= 1.0) {
      pfVar6 = &local_18;
    }
    fVar1 = *pfVar6;
    fVar2 = param_2[3];
    *param_3 = *pfVar5;
    param_3[1] = local_1c;
    param_3[2] = fVar1;
    param_3[3] = fVar2;
    return;
  }
  fVar1 = param_1[5];
  fVar2 = param_2[3];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  *param_3 = *param_2 * fVar1;
  param_3[1] = fVar3 * fVar1;
  param_3[2] = fVar4 * fVar1;
  param_3[3] = fVar2;
  return;
}


