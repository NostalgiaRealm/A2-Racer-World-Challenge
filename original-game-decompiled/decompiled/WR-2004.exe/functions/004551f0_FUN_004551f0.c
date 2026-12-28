
/* ==== FUN_004551f0 @ 004551f0 ==== 
 * signature: undefined FUN_004551f0(void)
 * body: 004551f0-00455647
 */

void __fastcall FUN_004551f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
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
  int local_80;
  undefined4 local_7c;
  undefined1 local_78 [16];
  float local_68;
  float local_5c;
  float local_50;
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  undefined1 local_24 [36];
  
  iVar11 = *(int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x6c) * 4);
  local_80 = iVar11;
  if (*(int *)(iVar11 + 0x44) == 0) {
    local_7c = 0;
LAB_00455243:
    local_84 = 1.0;
  }
  else {
    iVar6 = FUN_00455650(&local_b4,&local_7c);
    if (local_b4 == 0) goto LAB_00455243;
    local_84 = *(float *)((local_b4 + -1) * *(int *)(iVar6 + 4) + 8 + iVar6) / *(float *)(iVar6 + 8)
    ;
  }
  iVar6 = *(int *)(iVar11 + 0x44);
  if (iVar6 != 0) {
    local_b4 = *(int *)(iVar6 + 8);
    iVar5 = *(int *)(iVar6 + 0xc);
    if (*(int *)(iVar6 + 0x10) == 4) {
      local_c0 = 3.4028235e+38;
      local_b8 = -3.4028235e+38;
      uVar10 = 0;
      do {
        iVar11 = *(int *)(iVar5 + 0x18 + (uVar10 & 0xff) * 4);
        if (iVar11 != 0) {
          pfVar9 = *(float **)(iVar5 + 0x34 + (uVar10 & 0xff) * 4);
          if (*pfVar9 < local_c0) {
            local_c0 = *pfVar9;
          }
          fVar1 = *(float *)((int)pfVar9[1] * (iVar11 + -1) + (int)pfVar9);
          if (local_b8 < fVar1) {
            local_b8 = fVar1;
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 3);
      FUN_00452880(local_78,local_c0,iVar5,4,local_b4,&local_bc);
      FUN_00452880(local_44,local_b8,iVar5,4,local_b4,&local_bc);
      uVar7 = FUN_0058c450(local_34,local_78);
      FUN_0058c3c0(&local_b0,uVar7);
      local_8c = local_a8 + local_a8;
      local_b8 = local_a4 + local_a4;
      local_a0 = local_b0 * (local_ac + local_ac);
      local_bc = local_b0 * local_8c;
      local_98 = local_b0 * local_b8;
      local_94 = local_ac * (local_ac + local_ac);
      local_88 = local_ac * local_8c;
      local_90 = local_ac * local_b8;
      local_8c = local_a8 * local_8c;
      local_9c = local_a8 * local_b8;
      local_b8 = local_a4 * local_b8;
      FUN_00409630(0,1.0 - (local_b8 + local_8c),local_88 + local_98,local_90 - local_bc);
      FUN_00409630(1,local_88 - local_98,1.0 - (local_b8 + local_94),local_9c + local_a0);
      FUN_00409630(2,local_90 + local_bc,local_9c - local_a0,1.0 - (local_8c + local_94));
    }
    else {
      if (local_b4 == 0) goto LAB_004555d3;
      uVar7 = FUN_0058c450(local_34,iVar5 + 8);
      FUN_0058c3c0(&local_b0,uVar7);
      local_a0 = local_a8 + local_a8;
      fVar1 = local_a4 + local_a4;
      local_8c = local_b0 * (local_ac + local_ac);
      local_88 = local_b0 * local_a0;
      local_90 = local_b0 * fVar1;
      local_9c = local_ac * (local_ac + local_ac);
      local_bc = local_ac * local_a0;
      local_98 = local_ac * fVar1;
      local_a0 = local_a8 * local_a0;
      local_94 = local_a8 * fVar1;
      local_68 = 1.0 - (local_a0 + local_a4 * fVar1);
      local_5c = local_bc + local_90;
      local_50 = local_98 - local_88;
      FUN_00409630(1,local_bc - local_90,1.0 - (local_a4 * fVar1 + local_9c),local_94 + local_8c);
      FUN_00409630(2,local_98 + local_88,local_94 - local_8c,1.0 - (local_a0 + local_9c));
    }
    puVar8 = (undefined4 *)FUN_005ad530(local_24,local_84);
    puVar12 = (undefined4 *)(param_1 + 0x90);
    for (iVar6 = 9; iVar11 = local_80, iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar12 = puVar12 + 1;
    }
  }
LAB_004555d3:
  iVar11 = *(int *)(iVar11 + 0x44);
  if (iVar11 != 0) {
    local_b4 = *(int *)(iVar11 + 0x14);
    iVar11 = *(int *)(iVar11 + 0x18);
    if (local_b4 != 0) {
      iVar6 = *(int *)(iVar11 + 4) * (local_b4 + -1) + iVar11;
      pfVar9 = (float *)FUN_005ad5b0(&local_b0,iVar11 + 8);
      fVar1 = *(float *)(iVar6 + 0xc);
      fVar2 = pfVar9[1];
      fVar3 = *(float *)(iVar6 + 0x10);
      fVar4 = pfVar9[2];
      *(float *)(param_1 + 0xb4) = *(float *)(iVar6 + 8) - *pfVar9;
      *(float *)(param_1 + 0xb8) = fVar1 - fVar2;
      *(float *)(param_1 + 0xbc) = fVar3 - fVar4;
    }
  }
  return;
}


