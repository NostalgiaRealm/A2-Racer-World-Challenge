
/* ==== FUN_00456a20 @ 00456a20 ==== 
 * signature: undefined FUN_00456a20(void)
 * body: 00456a20-00456e77
 */

void __fastcall FUN_00456a20(int param_1)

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
  undefined4 *puVar11;
  int iVar12;
  float local_c4;
  float local_c0;
  int local_bc;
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
  int local_88;
  float local_84;
  undefined1 local_80 [16];
  undefined4 local_70;
  undefined1 local_6c [4];
  float local_68;
  float local_5c;
  float local_50;
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  undefined1 local_24 [36];
  
  iVar12 = *(int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x6c) * 4);
  local_88 = iVar12;
  if (*(int *)(iVar12 + 0x44) == 0) {
    local_70 = 0;
LAB_00456a72:
    local_8c = 1.0;
  }
  else {
    iVar6 = FUN_00456e80(&local_bc,&local_70);
    if (local_bc == 0) goto LAB_00456a72;
    local_8c = *(float *)((local_bc + -1) * *(int *)(iVar6 + 4) + 8 + iVar6) / *(float *)(iVar6 + 8)
    ;
  }
  iVar6 = *(int *)(iVar12 + 0x44);
  if (iVar6 != 0) {
    local_bc = *(int *)(iVar6 + 8);
    iVar5 = *(int *)(iVar6 + 0xc);
    if (*(int *)(iVar6 + 0x10) == 4) {
      local_c0 = 3.4028235e+38;
      local_c4 = -3.4028235e+38;
      uVar10 = 0;
      do {
        iVar12 = *(int *)(iVar5 + 0x18 + (uVar10 & 0xff) * 4);
        if (iVar12 != 0) {
          pfVar9 = *(float **)(iVar5 + 0x34 + (uVar10 & 0xff) * 4);
          if (*pfVar9 < local_c0) {
            local_c0 = *pfVar9;
          }
          fVar1 = *(float *)((int)pfVar9[1] * (iVar12 + -1) + (int)pfVar9);
          if (local_c4 < fVar1) {
            local_c4 = fVar1;
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 3);
      FUN_00454080(local_80,local_c0,iVar5,4,local_bc,local_6c);
      FUN_00454080(local_44,local_c4,iVar5,4,local_bc,local_6c);
      uVar7 = FUN_00593150(local_34,local_80);
      FUN_005930c0(&local_b8,uVar7);
      local_90 = local_b0 + local_b0;
      fVar1 = local_ac + local_ac;
      local_9c = local_b8 * (local_b4 + local_b4);
      local_94 = local_b8 * local_90;
      local_a0 = local_b8 * fVar1;
      local_98 = local_b4 * (local_b4 + local_b4);
      local_84 = local_b4 * local_90;
      local_a8 = local_b4 * fVar1;
      local_90 = local_b0 * local_90;
      local_a4 = local_b0 * fVar1;
      FUN_00409770(0,1.0 - (local_ac * fVar1 + local_90),local_84 + local_a0,local_a8 - local_94);
      FUN_00409770(1,local_84 - local_a0,1.0 - (local_ac * fVar1 + local_98),local_a4 + local_9c);
      FUN_00409770(2,local_a8 + local_94,local_a4 - local_9c,1.0 - (local_90 + local_98));
    }
    else {
      if (local_bc == 0) goto LAB_00456e04;
      uVar7 = FUN_00593150(local_34,iVar5 + 8);
      FUN_005930c0(&local_b8,uVar7);
      fVar1 = local_b0 + local_b0;
      fVar2 = local_ac + local_ac;
      local_98 = local_b8 * (local_b4 + local_b4);
      local_a0 = local_b8 * fVar1;
      local_94 = local_b8 * fVar2;
      local_9c = local_b4 * (local_b4 + local_b4);
      local_90 = local_b4 * fVar2;
      local_a8 = local_b0 * fVar1;
      local_a4 = local_b0 * fVar2;
      local_68 = 1.0 - (local_ac * fVar2 + local_a8);
      local_5c = local_b4 * fVar1 + local_94;
      local_50 = local_90 - local_a0;
      FUN_00409770(1,local_b4 * fVar1 - local_94,1.0 - (local_ac * fVar2 + local_9c),
                   local_a4 + local_98);
      FUN_00409770(2,local_90 + local_a0,local_a4 - local_98,1.0 - (local_a8 + local_9c));
    }
    puVar8 = (undefined4 *)FUN_005b4fb0(local_24,local_8c);
    puVar11 = (undefined4 *)(param_1 + 0x90);
    for (iVar6 = 9; iVar12 = local_88, iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    }
  }
LAB_00456e04:
  iVar12 = *(int *)(iVar12 + 0x44);
  if (iVar12 != 0) {
    local_bc = *(int *)(iVar12 + 0x14);
    iVar12 = *(int *)(iVar12 + 0x18);
    if (local_bc != 0) {
      iVar6 = *(int *)(iVar12 + 4) * (local_bc + -1) + iVar12;
      pfVar9 = (float *)FUN_005b5030(&local_b8,iVar12 + 8);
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


