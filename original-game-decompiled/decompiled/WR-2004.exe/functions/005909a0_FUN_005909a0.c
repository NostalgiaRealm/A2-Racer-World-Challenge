
/* ==== FUN_005909a0 @ 005909a0 ==== 
 * signature: undefined FUN_005909a0(void)
 * body: 005909a0-00590cd3
 */

void __thiscall FUN_005909a0(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  undefined1 local_d4 [12];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_bc;
  uint local_b8;
  undefined1 local_b4 [12];
  float local_a8 [4];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_84 [12];
  float local_78;
  undefined1 local_74 [12];
  undefined4 local_68 [9];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined1 local_34 [52];
  
  iVar11 = *(int *)(*(int *)(param_1 + 8) + 0x44);
  iVar10 = **(int **)(param_1 + 0x10);
  fVar2 = *(float *)(iVar10 + 0x90);
  pfVar7 = (float *)FUN_005ad5b0(local_74,iVar11 + 0x34);
  FUN_004fa7b0(fVar2 * *pfVar7,fVar2 * pfVar7[1],fVar2 * pfVar7[2]);
  pfVar7 = (float *)FUN_00411d90(local_b4,iVar10 + 0x84);
  fVar3 = *pfVar7;
  fVar4 = pfVar7[1];
  fVar5 = pfVar7[2];
  fVar2 = *(float *)(iVar11 + 0x40);
  fVar1 = *(float *)(iVar10 + 0x90);
  uVar12 = 1;
  local_b8 = *(uint *)(*(int *)(param_1 + 8) + 0x40);
  if (1 < local_b8) {
    iVar11 = iVar11 + 0x80;
    do {
      local_c8 = DAT_00658938;
      local_c0 = DAT_00658940;
      local_c4 = DAT_0065893c;
      local_bc = 0.0;
      iVar10 = *(int *)(*(int *)(param_1 + 0x10) + uVar12 * 4);
      fVar6 = *(float *)(iVar10 + 0x90);
      pfVar7 = (float *)FUN_005ad5b0(local_b4,iVar11);
      FUN_004fa7b0(fVar6 * *pfVar7,fVar6 * pfVar7[1],fVar6 * pfVar7[2]);
      puVar8 = (undefined4 *)FUN_00411d90(local_74,iVar10 + 0x84);
      local_c8 = *puVar8;
      local_c4 = puVar8[1];
      local_c0 = puVar8[2];
      local_bc = *(float *)(iVar11 + 0xc) * *(float *)(iVar10 + 0x90);
      FUN_005afac0(&local_c8);
      uVar12 = uVar12 + 1;
      iVar11 = iVar11 + 0x4c;
    } while (uVar12 < local_b8);
  }
  iVar11 = *(int *)(param_1 + 0xc);
  puVar8 = (undefined4 *)FUN_005ad7e0(local_a8);
  puVar13 = local_68;
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar13 = puVar13 + 1;
  }
  local_38 = 1.0 / *(float *)(iVar11 + 0x90);
  FUN_004fa7b0(-*(float *)(iVar11 + 0x84),-*(float *)(iVar11 + 0x88),-*(float *)(iVar11 + 0x8c));
  uVar9 = FUN_005ad5b0(local_b4,local_d4);
  puVar8 = (undefined4 *)FUN_004095a0(local_74,local_38,uVar9);
  local_44 = *puVar8;
  local_40 = puVar8[1];
  local_3c = puVar8[2];
  pfVar7 = (float *)FUN_00481fc0(local_34,local_68);
  pfVar14 = local_a8;
  for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar14 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar14 = pfVar14 + 1;
  }
  FUN_004fa7b0(local_78 * (local_a8[0] * fVar3 + local_a8[1] * fVar4 + local_a8[2] * fVar5),
               local_78 * (local_a8[3] * fVar3 + local_98 * fVar4 + local_94 * fVar5),
               local_78 * (local_90 * fVar3 + fVar4 * local_8c + fVar5 * local_88));
  puVar8 = (undefined4 *)FUN_00411d90(local_b4,local_84);
  *param_2 = *puVar8;
  param_2[1] = puVar8[1];
  uVar9 = puVar8[2];
  param_2[3] = fVar2 * fVar1 * local_78;
  param_2[2] = uVar9;
  return;
}


