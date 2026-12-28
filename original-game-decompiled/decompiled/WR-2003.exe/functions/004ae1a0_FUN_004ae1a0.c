
/* ==== FUN_004ae1a0 @ 004ae1a0 ==== 
 * signature: undefined FUN_004ae1a0(void)
 * body: 004ae1a0-004ae38a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ae1a0(float *param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float local_c4;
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
  fVar1 = *param_2;
  local_ac = param_2[1];
  fVar2 = param_2[2];
  FUN_004962d0();
  FUN_004962d0(&local_a4);
  fVar1 = fVar1 - local_a4;
  local_ac = local_ac - local_a0;
  fVar2 = (fVar2 - param_3) - local_9c;
  local_c4 = SQRT(fVar1 * fVar1 + local_ac * local_ac + fVar2 * fVar2);
  if (local_c4 <= 1e-06) {
    local_ac = 0.0;
    local_88 = 0.0;
    local_a8 = 0.0;
    local_c4 = 0.0;
  }
  else {
    local_a8 = 1.0 / local_c4;
    local_88 = local_a8 * fVar1;
    local_ac = local_a8 * local_ac;
    local_a8 = local_a8 * fVar2;
  }
  local_78 = local_c4;
  local_98 = local_a4;
  local_94 = local_a0;
  local_74 = 3;
  local_90 = local_9c;
  local_84 = local_ac;
  local_80 = local_a8;
  FUN_0041d4c0();
  local_70 = &PTR_FUN_00614964;
  local_24 = 1e+20;
  FUN_0041e850();
  if ((local_24 != 1e+20) && (&stack0x00000000 != (undefined1 *)0x20)) {
    fVar1 = param_2[2];
    local_4 = local_4 / _DAT_00640a0c;
    fVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = fVar2;
    param_1[2] = (fVar1 - local_4) + param_4;
    return;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}


