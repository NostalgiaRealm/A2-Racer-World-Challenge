
/* ==== FUN_00409200 @ 00409200 ==== 
 * signature: undefined FUN_00409200(void)
 * body: 00409200-004096a4
 */

void __fastcall FUN_00409200(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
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
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  undefined4 local_38;
  undefined4 local_2c;
  undefined1 local_24 [36];
  
  local_c8 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x44);
  local_c4 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x48);
  local_c0 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x4c);
  local_b4 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x50);
  local_b0 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x54);
  local_ac = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x58);
  fVar7 = (float10)FUN_00408830();
  local_bc = (float)fVar7;
  if (fVar7 <= (float10)1e-06) {
    local_c8 = 0.0;
    local_c4 = 0.0;
    local_c0 = 0.0;
    local_bc = 0.0;
  }
  else {
    fVar1 = 1.0 / local_bc;
    local_c8 = fVar1 * local_c8;
    local_c4 = local_c4 * fVar1;
    local_c0 = local_c0 * fVar1;
  }
  fVar7 = (float10)FUN_00408830();
  local_b8 = (float)fVar7;
  if (fVar7 <= (float10)1e-06) {
    local_b4 = 0.0;
    local_b0 = 0.0;
    local_ac = 0.0;
    local_b8 = 0.0;
  }
  else {
    fVar1 = 1.0 / local_b8;
    local_b4 = fVar1 * local_b4;
    local_b0 = local_b0 * fVar1;
    local_ac = fVar1 * local_ac;
  }
  uVar4 = FUN_00550b20(local_24,&local_c8);
  FUN_00593530(uVar4);
  uVar4 = FUN_00550b20(local_24,&local_b4);
  FUN_00593530(uVar4);
  local_cc = *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0x5c);
  if (0.0 < *(float *)(param_1 + 0x88)) {
    local_68 = local_c8;
    local_60 = local_ac;
    local_64 = local_c4;
    fVar7 = (float10)FUN_00408830();
    if (fVar7 <= (float10)1e-06) {
      fVar3 = 0.0;
      fVar2 = 0.0;
      fVar1 = 0.0;
    }
    else {
      fVar1 = (float)((float10)1.0 / fVar7);
      fVar3 = local_68 * fVar1;
      fVar2 = local_64 * fVar1;
      fVar1 = fVar1 * local_60;
    }
    local_cc = (1.0 - (local_c0 * fVar1 + fVar3 * local_c8 + fVar2 * local_c4)) *
               *(float *)(param_1 + 0x88) + local_cc;
  }
  local_cc = local_cc * *(float *)(param_1 + 0x7c);
  if (1.0 < local_cc) {
    local_cc = 1.0;
  }
  if (local_58 * local_78 + local_54 * local_74 + local_50 * local_70 + local_4c * local_6c < 0.0) {
    pfVar5 = (float *)FUN_00593090(&local_a8);
    local_78 = *pfVar5;
    local_74 = pfVar5[1];
    local_70 = pfVar5[2];
    local_6c = pfVar5[3];
  }
  pfVar5 = (float *)FUN_005b4950(&local_68,local_cc,&local_78,&local_58);
  local_a8 = *pfVar5;
  local_a4 = pfVar5[1];
  local_a0 = pfVar5[2];
  local_9c = pfVar5[3];
  local_94 = local_a0 + local_a0;
  fVar1 = local_9c + local_9c;
  local_98 = local_a8 * (local_a4 + local_a4);
  local_80 = local_a8 * local_94;
  local_90 = local_a8 * fVar1;
  local_88 = local_a4 * (local_a4 + local_a4);
  local_7c = local_a4 * local_94;
  local_8c = local_a4 * fVar1;
  local_94 = local_a0 * local_94;
  local_84 = local_a0 * fVar1;
  fVar1 = local_9c * fVar1;
  FUN_00409770(0,1.0 - (fVar1 + local_94),local_7c + local_90,local_8c - local_80);
  FUN_00409770(1,local_7c - local_90,1.0 - (fVar1 + local_88),local_84 + local_98);
  FUN_00409770(2,local_8c + local_80,local_84 - local_98,1.0 - (local_94 + local_88));
  local_c4 = (float)local_38;
  local_c8 = local_44;
  local_c0 = (float)local_2c;
  FUN_00409710();
  fVar1 = *(float *)(param_1 + 200) * *(float *)(param_1 + 0x84) * *(float *)(param_1 + 0x7c);
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  uVar4 = FUN_004096e0(&local_68,local_b8 * fVar1 + (1.0 - fVar1) * local_bc,&local_c8);
  puVar6 = (undefined4 *)FUN_004096b0(&local_a8,uVar4);
  *(undefined4 *)(param_1 + 0x44) = *puVar6;
  *(undefined4 *)(param_1 + 0x48) = puVar6[1];
  *(undefined4 *)(param_1 + 0x4c) = puVar6[2];
  return;
}


