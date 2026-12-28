
/* ==== FUN_0054b2a0 @ 0054b2a0 ==== 
 * signature: undefined FUN_0054b2a0(void)
 * body: 0054b2a0-0054b4fc
 */

void FUN_0054b2a0(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [12];
  float local_24 [4];
  float local_14;
  undefined4 local_c;
  float local_8;
  
  local_54 = 0.0;
  local_4c = 1.0;
  if ((ABS(*param_2) < 1e-06) && (ABS(param_2[1]) < 1e-06)) {
    local_54 = -param_2[2];
    local_4c = 0.0;
  }
  local_48 = local_4c * param_2[1] - param_2[2] * 0.0;
  local_44 = local_54 * param_2[2] - local_4c * *param_2;
  local_40 = *param_2 * 0.0 - local_54 * param_2[1];
  fVar1 = SQRT(local_48 * local_48 + local_40 * local_40 + local_44 * local_44);
  if (fVar1 <= 1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_3c,fVar1);
  }
  local_24[0] = local_3c;
  local_3c = local_4c * param_2[1] - param_2[2] * 0.0;
  local_24[1] = *param_2;
  local_c = local_34;
  local_8 = param_2[2];
  local_24[3] = local_38;
  local_14 = param_2[1];
  local_38 = local_54 * param_2[2] - local_4c * *param_2;
  local_34 = *param_2 * 0.0 - local_54 * param_2[1];
  fVar4 = (float10)FUN_00408710();
  if (fVar4 <= (float10)1e-06) {
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
  }
  else {
    FUN_0040dc60(&local_48,(float)fVar4);
  }
  FUN_004fa7b0(local_44 * param_2[2] - local_40 * param_2[1],
               local_40 * *param_2 - local_48 * param_2[2],
               local_48 * param_2[1] - local_44 * *param_2);
  fVar4 = (float10)FUN_00408710();
  if (fVar4 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(local_30,(float)fVar4);
  }
  FUN_0040cfa0(2,local_30);
  pfVar3 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


