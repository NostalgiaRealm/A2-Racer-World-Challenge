
/* ==== FUN_00408e90 @ 00408e90 ==== 
 * signature: undefined FUN_00408e90(void)
 * body: 00408e90-00409095
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00408e90(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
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
  
  if (*(char *)(param_1 + 0x80) != '\0') {
    local_b0 = *(float *)(param_1 + 0x44);
    iVar1 = *(int *)(*(int *)(param_2 + 0xc) + 0x38);
    local_ac = *(float *)(param_1 + 0x48);
    local_a8 = *(float *)(param_1 + 0x4c);
    local_bc = *(float *)(param_1 + 0x38);
    local_b8 = *(float *)(param_1 + 0x3c);
    local_b4 = *(float *)(param_1 + 0x40);
    FUN_00493f00(&local_b0);
    FUN_00493f00(&local_bc);
    local_c8 = local_b0 - local_bc;
    local_c4 = local_ac - local_b8;
    fVar2 = local_a8 - local_b4;
    local_78 = SQRT(fVar2 * fVar2 + local_c4 * local_c4 + local_c8 * local_c8);
    if (local_78 <= 1e-06) {
      local_78 = 0.0;
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_c0 = 0.0;
    }
    else {
      local_c0 = 1.0 / local_78;
      local_c8 = local_c8 * local_c0;
      local_c4 = local_c4 * local_c0;
      local_c0 = local_c0 * fVar2;
    }
    local_74 = 3;
    local_78 = _DAT_006326f8 * *(float *)(param_1 + 0x94) + local_78;
    local_98 = local_bc;
    local_94 = local_b8;
    local_90 = local_b4;
    local_88 = local_c8;
    local_84 = local_c4;
    local_80 = local_c0;
    FUN_0041cf20(&local_98);
    local_70 = &PTR_FUN_00608970;
    local_24 = 1e+20;
    FUN_0041e230(*(undefined4 *)(iVar1 + 0x14));
    if (local_24 != 1e+20) {
      FUN_00493f20(&local_bc);
      local_4 = local_4 / _DAT_006326f8;
      *(float *)(param_1 + 0x44) = local_c8 * local_4 + local_bc;
      *(float *)(param_1 + 0x48) = local_4 * local_c4 + local_b8;
      *(float *)(param_1 + 0x4c) = local_4 * local_c0 + local_b4;
    }
  }
  return;
}


