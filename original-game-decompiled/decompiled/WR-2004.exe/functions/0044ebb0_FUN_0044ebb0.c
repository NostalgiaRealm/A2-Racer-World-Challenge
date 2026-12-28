
/* ==== FUN_0044ebb0 @ 0044ebb0 ==== 
 * signature: undefined FUN_0044ebb0(void)
 * body: 0044ebb0-0044f09c
 */

void __fastcall FUN_0044ebb0(int param_1)

{
  ushort uVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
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
  if ((iVar5 != 0) && ((*(byte *)(param_1 + 8) >> 3 & 1) != 0)) {
    local_a4 = *(float *)(iVar5 + 0x84);
    local_a0 = *(float *)(iVar5 + 0x88);
    local_9c = *(float *)(iVar5 + 0x8c);
    local_58 = *(int *)(param_1 + 0x30);
    iVar5 = *(int *)(local_58 + 0x18);
    iVar4 = 9;
    if (iVar5 == 0) {
      puVar7 = &DAT_006589b4;
      puVar8 = local_48;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      local_98 = *(float *)(local_58 + 0x50);
      local_94 = *(float *)(local_58 + 0x54);
      local_90 = *(float *)(local_58 + 0x58);
    }
    else {
      puVar7 = (undefined4 *)(iVar5 + 0x60);
      puVar8 = local_48;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      local_80 = *(float *)(iVar5 + 0x90);
      pfVar3 = (float *)FUN_005ad5b0(&local_54,(float *)(local_58 + 0x50));
      FUN_004fa7b0(local_80 * *pfVar3,local_80 * pfVar3[1],local_80 * pfVar3[2]);
      FUN_004fa7b0(local_98 + *(float *)(iVar5 + 0x84),local_94 + *(float *)(iVar5 + 0x88),
                   local_90 + *(float *)(iVar5 + 0x8c));
      local_98 = local_8c;
      local_94 = local_88;
      local_90 = local_84;
    }
    FUN_004fa7b0(local_a4 - local_98,local_a0 - local_94,local_9c - local_90);
    if (0.001 <= local_a8 * local_a8 + local_ac * local_ac + local_b0 * local_b0) {
      fVar10 = (float10)FUN_00408710();
      local_9c = DAT_00658934;
      local_a4 = DAT_0065892c;
      local_a0 = DAT_00658930;
      if (fVar10 <= (float10)1e-06) {
        local_b0 = 0.0;
        local_ac = 0.0;
        local_a8 = 0.0;
        fVar2 = local_a8;
      }
      else {
        fVar10 = (float10)1.0 / fVar10;
        local_b0 = (float)((float10)local_b0 * fVar10);
        local_ac = (float)((float10)local_ac * fVar10);
        local_a8 = (float)(fVar10 * (float10)local_a8);
        fVar2 = local_a8;
        if ((local_a8 < 1.001) && (0.999 < local_a8)) {
          local_9c = DAT_00658618;
          local_a4 = DAT_00658610;
          local_a0 = DAT_00658614;
          fVar2 = local_ac;
        }
      }
      FUN_004fa7b0(local_b0 * fVar2,local_ac * fVar2,local_a8 * fVar2);
      local_a4 = local_a4 - local_8c;
      local_a0 = local_a0 - local_88;
      local_9c = local_9c - local_84;
      fVar10 = (float10)FUN_00408710();
      if (fVar10 <= (float10)1e-06) {
        local_a4 = 0.0;
        local_a0 = 0.0;
        local_9c = 0.0;
      }
      else {
        fVar10 = (float10)1.0 / fVar10;
        local_a4 = (float)((float10)local_a4 * fVar10);
        local_a0 = (float)((float10)local_a0 * fVar10);
        local_9c = (float)((float10)local_9c * fVar10);
      }
      uVar1 = *(ushort *)(param_1 + 8);
      if (((byte)uVar1 >> 4 & 1) == 0) {
        FUN_004fa7b0(-local_b0,-local_ac,-local_a8);
        local_b0 = local_8c;
        local_ac = local_88;
        local_a8 = local_84;
      }
      FUN_004fa7b0(local_a0 * local_a8 - local_9c * local_ac,
                   local_9c * local_b0 - local_a4 * local_a8,
                   local_a4 * local_ac - local_a0 * local_b0);
      uVar6 = (uVar1 & 0x60) >> 5;
      local_54 = local_98;
      local_50 = local_94;
      local_4c = local_90;
      if (uVar6 == 0) {
        local_7c[3] = local_ac;
        local_7c[0] = local_b0;
        local_64 = local_a8;
        local_6c = local_a0;
        local_7c[1] = local_a4;
        local_60 = local_9c;
        FUN_004fa7b0(-local_98,-local_94,-local_90);
        local_7c[2] = local_8c;
        local_68 = local_88;
        local_5c = local_84;
      }
      else if (uVar6 == 1) {
        local_64 = local_90;
        local_7c[0] = local_98;
        local_7c[3] = local_94;
        local_60 = local_a8;
        local_7c[1] = local_b0;
        local_6c = local_ac;
        FUN_004fa7b0(-local_a4,-local_a0,-local_9c);
        FUN_0040cfa0(2,&local_98);
      }
      else if (uVar6 == 2) {
        FUN_0040cfa0(0,&local_54);
        FUN_0040cfa0(1,&local_a4);
        FUN_0040cfa0(2,&local_b0);
      }
      pfVar3 = (float *)FUN_005ada10(local_24,local_7c);
      pfVar9 = local_7c;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar9 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar9 = pfVar9 + 1;
      }
    }
    else {
      FUN_005ad1e0();
    }
    pfVar3 = local_7c;
    pfVar9 = (float *)(local_58 + 0x2c);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar9 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar9 = pfVar9 + 1;
    }
  }
  return;
}


