
/* ==== FUN_0054b500 @ 0054b500 ==== 
 * signature: undefined FUN_0054b500(void)
 * body: 0054b500-0054b6f3
 */

void FUN_0054b500(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24 [4];
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  local_54 = *param_2;
  local_50 = param_2[1];
  local_4c = param_2[2];
  fVar1 = SQRT(local_54 * local_54 + local_50 * local_50 + local_4c * local_4c);
  if (fVar1 <= 1e-06) {
    local_54 = 0.0;
    local_50 = 0.0;
    local_4c = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    local_54 = local_54 * fVar1;
    local_50 = local_50 * fVar1;
    local_4c = local_4c * fVar1;
  }
  local_3c = local_50 - local_4c * 0.0;
  local_38 = local_4c * 0.0 - local_54;
  local_34 = local_54 * 0.0 - local_50 * 0.0;
  fVar1 = SQRT(local_3c * local_3c + local_34 * local_34 + local_38 * local_38);
  if (fVar1 <= 1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_48,fVar1);
  }
  local_3c = local_44 * local_4c - local_40 * local_50;
  local_38 = local_40 * local_54 - local_4c * local_48;
  local_34 = local_50 * local_48 - local_44 * local_54;
  fVar4 = (float10)FUN_00408710();
  if (fVar4 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_30,(float)fVar4);
  }
  local_24[3] = local_50;
  local_c = local_4c;
  local_14 = local_2c;
  local_24[0] = local_54;
  local_8 = local_28;
  local_10 = local_44;
  local_24[1] = (float)local_30;
  local_4 = local_40;
  local_24[2] = local_48;
  pfVar3 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


