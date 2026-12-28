
/* ==== FUN_00411e30 @ 00411e30 ==== 
 * signature: undefined FUN_00411e30(void)
 * body: 00411e30-00412033
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00411e30(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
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
  
  local_a4 = *param_3;
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x54) + 8) + 0x28) + 0x38);
  local_a0 = param_3[1];
  local_9c = param_3[2];
  local_b0 = *param_4;
  local_ac = param_4[1];
  local_a8 = param_4[2];
  FUN_00493f00(&local_a4);
  FUN_00493f00(&local_b0);
  local_bc = local_a4 - local_b0;
  local_b8 = local_a0 - local_ac;
  fVar2 = local_9c - local_a8;
  local_b4 = SQRT(fVar2 * fVar2 + local_b8 * local_b8 + local_bc * local_bc);
  if (local_b4 <= 1e-06) {
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
  }
  else {
    local_b4 = 1.0 / local_b4;
    local_bc = local_b4 * local_bc;
    local_b8 = local_b8 * local_b4;
    local_b4 = local_b4 * fVar2;
  }
  local_74 = 3;
  local_78 = SQRT(local_b4 * local_b4 + local_b8 * local_b8 + local_bc * local_bc);
  local_98 = local_b0;
  local_94 = local_ac;
  local_90 = local_a8;
  local_88 = local_bc;
  local_84 = local_b8;
  local_80 = local_b4;
  FUN_0041cf20(&local_98);
  local_70 = &PTR_FUN_00608970;
  local_24 = 1e+20;
  FUN_0041e230(*(undefined4 *)(iVar1 + 0x14));
  if (local_24 != 1e+20) {
    FUN_00493f20(&local_b0);
    local_4 = local_4 / _DAT_006326f8;
    *param_2 = local_bc * local_4 + local_b0;
    param_2[1] = local_4 * local_b8 + local_ac;
    param_2[2] = local_4 * local_b4 + local_a8;
    return;
  }
  *param_2 = *param_4;
  param_2[1] = param_4[1];
  param_2[2] = param_4[2];
  return;
}


