
/* ==== FUN_00408fd0 @ 00408fd0 ==== 
 * signature: undefined FUN_00408fd0(void)
 * body: 00408fd0-004091d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00408fd0(int param_1)

{
  float fVar1;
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
    local_ac = *(float *)(param_1 + 0x48);
    local_a8 = *(float *)(param_1 + 0x4c);
    local_bc = *(float *)(param_1 + 0x38);
    local_b8 = *(float *)(param_1 + 0x3c);
    local_b4 = *(float *)(param_1 + 0x40);
    FUN_004962d0();
    FUN_004962d0(&local_bc);
    local_c8 = local_b0 - local_bc;
    local_c4 = local_ac - local_b8;
    fVar1 = local_a8 - local_b4;
    local_78 = SQRT(local_c8 * local_c8 + local_c4 * local_c4 + fVar1 * fVar1);
    if (local_78 <= 1e-06) {
      local_78 = 0.0;
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_c0 = 0.0;
    }
    else {
      local_c0 = 1.0 / local_78;
      local_c8 = local_c0 * local_c8;
      local_c4 = local_c0 * local_c4;
      local_c0 = local_c0 * fVar1;
    }
    local_74 = 3;
    local_78 = _DAT_00640a0c * *(float *)(param_1 + 0x94) + local_78;
    local_98 = local_bc;
    local_94 = local_b8;
    local_90 = local_b4;
    local_88 = local_c8;
    local_84 = local_c4;
    local_80 = local_c0;
    FUN_0041d4c0();
    local_70 = &PTR_FUN_00614964;
    local_24 = 1e+20;
    FUN_0041e850();
    if ((local_24 != 1e+20) && (&stack0x00000000 != (undefined1 *)0x20)) {
      FUN_004962f0();
      local_4 = local_4 / _DAT_00640a0c;
      *(float *)(param_1 + 0x44) = local_4 * local_c8 + local_bc;
      *(float *)(param_1 + 0x48) = local_4 * local_c4 + local_b8;
      *(float *)(param_1 + 0x4c) = local_4 * local_c0 + local_b4;
    }
  }
  return;
}


