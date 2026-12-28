
/* ==== FUN_0040dab0 @ 0040dab0 ==== 
 * signature: undefined FUN_0040dab0(void)
 * body: 0040dab0-0040de55
 */

void __thiscall FUN_0040dab0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float10 fVar9;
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
  undefined1 local_78 [12];
  float local_6c [6];
  float local_54;
  undefined4 local_48 [9];
  undefined1 local_24 [36];
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    iVar1 = *(int *)(param_3 + 8);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      iVar2 = FUN_0058f9a0(&DAT_00663e70);
      if (iVar2 != 0) {
        FUN_00515350();
        local_ac = *(float *)(iVar2 + 0x18);
        fVar9 = (float10)FUN_00515350();
        if ((float10)local_ac <= fVar9) {
          *(undefined1 *)(param_1 + 0x30) = 1;
          if (iVar1 == 0) {
            return;
          }
          FUN_004019a0();
          return;
        }
      }
      iVar2 = *(int *)(param_1 + 0x2c);
      if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar2 + 0x6c);
      }
      local_9c = *(float *)(iVar5 + 0x50);
      local_98 = *(float *)(iVar5 + 0x54);
      local_94 = *(float *)(iVar5 + 0x58);
      if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x6c);
      }
      puVar6 = (undefined4 *)(iVar2 + 0x2c);
      puVar7 = local_48;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      uVar3 = FUN_005b51e0(local_24);
      pfVar4 = (float *)FUN_005b5090(local_78,&local_9c,uVar3);
      local_a8 = *pfVar4;
      local_a4 = pfVar4[1];
      local_a0 = pfVar4[2];
    }
    if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x34) + 0x6c);
    }
    FUN_0040e7d0(local_a8 + *(float *)(iVar2 + 0x50),local_a4 + *(float *)(iVar2 + 0x54),
                 local_a0 + *(float *)(iVar2 + 0x58));
    local_90 = 1.0;
    local_8c = 0.0;
    local_88 = 0.0;
    local_c4 = 0.0;
    local_c0 = 1.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_b0 = 1.0;
    if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x34) + 0x6c);
    }
    FUN_0040e7d0(*(float *)(iVar2 + 0x50) - local_84,*(float *)(iVar2 + 0x54) - local_80,
                 *(float *)(iVar2 + 0x58) - local_7c);
    local_c0 = local_98;
    local_c4 = local_9c;
    local_bc = local_94;
    fVar9 = (float10)FUN_00408830();
    if (fVar9 <= (float10)1e-06) {
      local_c4 = 0.0;
      local_c0 = 0.0;
      local_bc = 0.0;
    }
    else {
      fVar9 = (float10)1.0 / fVar9;
      local_c4 = (float)(fVar9 * (float10)local_c4);
      local_c0 = (float)((float10)local_c0 * fVar9);
      local_bc = (float)((float10)local_bc * fVar9);
    }
    FUN_0040e7d0(local_c0 * local_b0 - local_bc * local_b4,local_bc * local_b8 - local_b0 * local_c4
                 ,local_b4 * local_c4 - local_c0 * local_b8);
    fVar9 = (float10)FUN_00408830();
    local_ac = (float)fVar9;
    if (fVar9 <= (float10)1e-06) {
      FUN_0040e7d0(0,0,0);
    }
    else {
      FUN_0040de60(&local_a8,local_ac);
    }
    local_90 = local_a8;
    local_8c = local_a4;
    local_88 = local_a0;
    pfVar4 = (float *)FUN_0040de90(local_78,&local_c4);
    local_b8 = *pfVar4;
    local_b4 = pfVar4[1];
    local_b0 = pfVar4[2];
    local_6c[0] = local_c4;
    local_6c[3] = local_c0;
    local_54 = local_bc;
    FUN_0040d160(1,&local_b8);
    FUN_0040d160(2,&local_90);
    pfVar4 = local_6c;
    pfVar8 = (float *)(iVar1 + 0x2c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *(float *)(iVar1 + 0x50) = local_84;
    *(float *)(iVar1 + 0x54) = local_80;
    *(float *)(iVar1 + 0x58) = local_7c;
    FUN_0056bf90(0,1);
    if (iVar1 != 0) {
      FUN_004019a0();
    }
  }
  return;
}


