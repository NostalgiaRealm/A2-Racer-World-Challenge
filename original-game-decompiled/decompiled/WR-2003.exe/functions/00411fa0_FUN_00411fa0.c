
/* ==== FUN_00411fa0 @ 00411fa0 ==== 
 * signature: undefined FUN_00411fa0(void)
 * body: 00411fa0-004121b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411fa0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  undefined4 local_74;
  undefined **local_70;
  float local_24;
  float local_4;
  
  local_a4 = *param_2;
  local_a0 = param_2[1];
  local_9c = param_2[2];
  local_b0 = *param_3;
  local_ac = param_3[1];
  local_a8 = param_3[2];
  FUN_004962d0();
  FUN_004962d0(&local_b0);
  local_bc = local_a4 - local_b0;
  local_b8 = local_a0 - local_ac;
  fVar1 = local_9c - local_a8;
  local_b4 = SQRT(local_bc * local_bc + local_b8 * local_b8 + fVar1 * fVar1);
  if (local_b4 <= 1e-06) {
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
  }
  else {
    local_b4 = 1.0 / local_b4;
    local_bc = local_b4 * local_bc;
    local_b8 = local_b4 * local_b8;
    local_b4 = local_b4 * fVar1;
  }
  local_74 = 3;
  local_78 = SQRT(local_bc * local_bc + local_b8 * local_b8 + local_b4 * local_b4);
  local_98 = local_b0;
  local_94 = local_ac;
  local_90 = local_a8;
  local_88 = local_bc;
  local_84 = local_b8;
  local_80 = local_b4;
  FUN_0041d4c0();
  local_70 = &PTR_FUN_00614964;
  local_24 = 1e+20;
  FUN_0041e850();
  if ((local_24 != 1e+20) && (&stack0x00000000 != (undefined1 *)0x20)) {
    FUN_004962f0();
    local_4 = local_4 / _DAT_00640a0c;
    *param_1 = local_4 * local_bc + local_b0;
    param_1[1] = local_4 * local_b8 + local_ac;
    param_1[2] = local_4 * local_b4 + local_a8;
    return;
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  return;
}


