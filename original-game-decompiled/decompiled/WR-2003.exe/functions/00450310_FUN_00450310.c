
/* ==== FUN_00450310 @ 00450310 ==== 
 * signature: undefined FUN_00450310(void)
 * body: 00450310-00450808
 */

void __fastcall FUN_00450310(int param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float10 fVar9;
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
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48 [9];
  undefined1 local_24 [36];
  
  iVar5 = *(int *)(param_1 + 0x38);
  if (iVar5 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 8) >> 3 & 1) == 0) {
    return;
  }
  local_a4 = *(float *)(iVar5 + 0x84);
  local_a0 = *(float *)(iVar5 + 0x88);
  local_9c = *(float *)(iVar5 + 0x8c);
  local_58 = *(int *)(param_1 + 0x30);
  iVar5 = *(int *)(local_58 + 0x18);
  if (iVar5 == 0) {
    puVar6 = &DAT_00667038;
    puVar7 = local_48;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    local_98 = *(float *)(local_58 + 0x50);
    local_94 = *(float *)(local_58 + 0x54);
    local_90 = *(float *)(local_58 + 0x58);
  }
  else {
    puVar6 = (undefined4 *)(iVar5 + 0x60);
    puVar7 = local_48;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    local_80 = *(float *)(iVar5 + 0x90);
    pfVar2 = (float *)FUN_005b5030(&local_54,local_58 + 0x50);
    FUN_0040e7d0(local_80 * *pfVar2,local_80 * pfVar2[1],local_80 * pfVar2[2]);
    FUN_0040e7d0(local_98 + *(float *)(iVar5 + 0x84),local_94 + *(float *)(iVar5 + 0x88),
                 local_90 + *(float *)(iVar5 + 0x8c));
    local_98 = local_8c;
    local_94 = local_88;
    local_90 = local_84;
  }
  FUN_0040e7d0(local_a4 - local_98,local_a0 - local_94,local_9c - local_90);
  if (local_a8 * local_a8 + local_ac * local_ac + local_b0 * local_b0 < 0.001) {
    FUN_005b4c50();
    goto LAB_004507ea;
  }
  fVar9 = (float10)FUN_00408830();
  if (fVar9 <= (float10)1e-06) {
    local_b0 = 0.0;
    local_ac = 0.0;
    local_a8 = 0.0;
LAB_00450526:
    local_a4 = DAT_00666fa8;
    local_a0 = DAT_00666fac;
    local_9c = DAT_00666fb0;
    fVar1 = local_a8;
  }
  else {
    fVar9 = (float10)1.0 / fVar9;
    local_b0 = (float)(fVar9 * (float10)local_b0);
    local_ac = (float)(fVar9 * (float10)local_ac);
    local_a8 = (float)(fVar9 * (float10)local_a8);
    if ((1.001 <= local_a8) || (local_a8 <= 0.999)) goto LAB_00450526;
    local_a4 = DAT_00666c68;
    local_a0 = DAT_00666c6c;
    local_9c = DAT_00666c70;
    fVar1 = local_ac;
  }
  FUN_0040e7d0(local_b0 * fVar1,local_ac * fVar1,fVar1 * local_a8);
  local_a4 = local_a4 - local_8c;
  local_a0 = local_a0 - local_88;
  local_9c = local_9c - local_84;
  fVar9 = (float10)FUN_00408830();
  if (fVar9 <= (float10)1e-06) {
    local_a4 = 0.0;
    local_a0 = 0.0;
    local_9c = 0.0;
  }
  else {
    fVar9 = (float10)1.0 / fVar9;
    local_a4 = (float)(fVar9 * (float10)local_a4);
    local_a0 = (float)((float10)local_a0 * fVar9);
    local_9c = (float)((float10)local_9c * fVar9);
  }
  if ((*(byte *)(param_1 + 8) >> 4 & 1) == 0) {
    FUN_0040e7d0(-local_b0,-local_ac,-local_a8);
    local_b0 = local_8c;
    local_ac = local_88;
    local_a8 = local_84;
  }
  FUN_0040e7d0(local_a0 * local_a8 - local_9c * local_ac,local_9c * local_b0 - local_a4 * local_a8,
               local_a4 * local_ac - local_a0 * local_b0);
  local_50 = local_94;
  local_54 = local_98;
  local_4c = local_90;
  uVar3 = (*(byte *)(param_1 + 8) & 0x60) >> 5;
  if (uVar3 == 0) {
    local_7c[3] = local_ac;
    local_7c[0] = local_b0;
    local_64 = local_a8;
    local_6c = local_a0;
    local_7c[1] = local_a4;
    local_60 = local_9c;
    FUN_0040e7d0(-local_98,-local_94,-local_90);
    local_7c[2] = local_8c;
    local_68 = local_88;
    local_5c = local_84;
  }
  else if (uVar3 == 1) {
    local_64 = local_90;
    local_7c[0] = local_98;
    local_7c[3] = local_94;
    local_60 = local_a8;
    local_7c[1] = local_b0;
    local_6c = local_ac;
    FUN_0040e7d0(-local_a4,-local_a0,-local_9c);
    FUN_0040d160(2,&local_98);
  }
  else if (uVar3 == 2) {
    FUN_0040d160(0,&local_54);
    FUN_0040d160(1,&local_a4);
    FUN_0040d160(2,&local_b0);
  }
  pfVar2 = (float *)FUN_005b54a0(local_24,local_7c);
  pfVar8 = local_7c;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar8 = pfVar8 + 1;
  }
LAB_004507ea:
  pfVar2 = local_7c;
  pfVar8 = (float *)(local_58 + 0x2c);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar8 = pfVar8 + 1;
  }
  return;
}


