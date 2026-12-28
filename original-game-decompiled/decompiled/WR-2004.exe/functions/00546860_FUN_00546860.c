
/* ==== FUN_00546860 @ 00546860 ==== 
 * signature: undefined FUN_00546860(void)
 * body: 00546860-005469bd
 */

void FUN_00546860(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_40;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24[1] = *param_3 - *param_2;
  local_14 = param_3[1] - param_2[1];
  local_40 = param_3[2] - param_2[2];
  fVar1 = SQRT(local_24[1] * local_24[1] + local_14 * local_14 + local_40 * local_40);
  if (fVar1 <= 1e-06) {
    local_24[1] = 0.0;
    local_14 = 0.0;
    local_40 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    local_24[1] = local_24[1] * fVar1;
    local_14 = local_14 * fVar1;
    local_40 = local_40 * fVar1;
  }
  local_24[0] = local_14 - local_40 * 0.0;
  local_24[3] = local_40 * 0.0 - local_24[1];
  local_c = local_24[1] * 0.0 - local_14 * 0.0;
  local_8 = local_40;
  local_24[2] = local_40 * local_24[3] - local_c * local_14;
  local_10 = local_c * local_24[1] - local_40 * local_24[0];
  local_4 = local_24[0] * local_14 - local_24[3] * local_24[1];
  *(float *)(param_1 + 0x50) = *param_2;
  *(float *)(param_1 + 0x54) = param_2[1];
  *(float *)(param_1 + 0x58) = param_2[2];
  pfVar3 = local_24;
  pfVar4 = (float *)(param_1 + 0x2c);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  FUN_004a2f10();
  return;
}


