
/* ==== FUN_0040a5b0 @ 0040a5b0 ==== 
 * signature: undefined FUN_0040a5b0(void)
 * body: 0040a5b0-0040a74b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0040a5b0(int param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float local_c4;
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
  undefined1 local_20 [32];
  
  local_b0 = *param_2;
  local_ac = param_2[1];
  local_a4 = *param_3;
  local_a8 = param_2[2];
  local_a0 = param_3[1];
  local_9c = param_3[2];
  FUN_00493f00(&local_b0);
  FUN_00493f00(&local_a4);
  local_88 = local_a4 - local_b0;
  local_84 = local_a0 - local_ac;
  fVar1 = local_9c - local_a8;
  local_c4 = SQRT(fVar1 * fVar1 + local_84 * local_84 + local_88 * local_88);
  if (local_c4 <= 1e-06) {
    local_88 = 0.0;
    local_84 = 0.0;
    local_b4 = 0.0;
    local_c4 = 0.0;
  }
  else {
    local_b4 = 1.0 / local_c4;
    local_88 = local_b4 * local_88;
    local_84 = local_b4 * local_84;
    local_b4 = local_b4 * fVar1;
  }
  local_74 = 3;
  local_78 = _DAT_006326f8 * *(float *)(param_1 + 0x94) + local_c4;
  local_98 = local_b0;
  local_94 = local_ac;
  local_90 = local_a8;
  local_80 = local_b4;
  FUN_0041cf20(&local_98);
  local_70 = &PTR_FUN_00608970;
  local_24 = 1e+20;
  FUN_0041e230(*(undefined4 *)(param_4 + 0x14));
  if (local_24 == 1e+20) {
    return 0;
  }
  return CONCAT31((int3)((uint)local_20 >> 8),local_20 != (undefined1 *)0x0);
}


