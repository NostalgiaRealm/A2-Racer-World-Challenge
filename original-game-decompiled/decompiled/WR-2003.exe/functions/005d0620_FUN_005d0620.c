
/* ==== FUN_005d0620 @ 005d0620 ==== 
 * signature: undefined FUN_005d0620(void)
 * body: 005d0620-005d0a22
 */

uint FUN_005d0620(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  float *pfVar16;
  undefined4 *puVar17;
  ushort uVar18;
  short sVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint *puVar22;
  short sVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ushort *puVar27;
  ushort local_34;
  int local_30;
  int local_1c;
  short local_18;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  iVar15 = *(int *)(param_1 + 0x10);
  uVar25 = iVar15 * 4;
  uVar26 = uVar25 & 0xffff;
  local_c = (undefined4 *)FUN_00423d90(uVar26 * 8);
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  local_10 = FUN_00423d90(uVar26 << 4);
  if (local_10 == 0) {
    local_10 = 0;
  }
  else if (-1 < (int)(uVar26 - 1)) {
    puVar20 = (undefined4 *)(local_10 + 8);
    uVar24 = uVar26;
    do {
      puVar20[-2] = 0;
      puVar20[-1] = 0;
      *puVar20 = 0;
      puVar20[1] = 0;
      puVar20 = puVar20 + 4;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  puVar12 = (undefined4 *)FUN_00423d90(uVar26 * 8);
  puVar20 = (undefined4 *)0x0;
  if (puVar12 != (undefined4 *)0x0) {
    puVar20 = puVar12;
  }
  local_34 = (ushort)iVar15;
  uVar11 = 0;
  if (local_34 != 0) {
    local_30 = 0;
    do {
      puVar27 = (ushort *)(local_30 + *(int *)(param_1 + 8));
      iVar15 = **(int **)(*(int *)(param_1 + 0x14) + 0x24);
      if (iVar15 == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = *(int **)(iVar15 + 4);
      }
      uVar9 = (**(code **)(*piVar14 + 0x2c))();
      iVar15 = **(int **)(*(int *)(param_1 + 0x14) + 0x24);
      if (iVar15 == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = *(int **)(iVar15 + 4);
      }
      uVar10 = (**(code **)(*piVar14 + 0x30))();
      uVar18 = puVar27[1];
      uVar24 = (uint)uVar18;
      while ((short)uVar18 < 0) {
        uVar24 = uVar24 + param_2;
        uVar18 = (ushort)uVar24;
      }
      sVar23 = (short)uVar24;
      while (param_2 <= sVar23) {
        uVar24 = uVar24 - param_2;
        sVar23 = (short)uVar24;
      }
      uVar18 = *puVar27;
      uVar24 = (uint)uVar18;
      while ((short)uVar18 < 0) {
        uVar24 = uVar24 + param_3;
        uVar18 = (ushort)uVar24;
      }
      sVar19 = (short)uVar24;
      while (param_3 <= sVar19) {
        uVar24 = uVar24 - param_3;
        sVar19 = (short)uVar24;
      }
      uVar5 = puVar27[2];
      uVar6 = puVar27[3];
      uVar24 = 0;
      uVar18 = uVar11 * 4;
      fVar4 = (float)puVar27[5] * (1.0 / (float)uVar9);
      fVar8 = (float)puVar27[4] * (1.0 / (float)uVar10);
      local_1c = 4;
      do {
        fVar7 = (float)uVar5 + ((float)(int)sVar23 - 0.5);
        if ((uVar24 & 0xfffffffe) == 0) {
          fVar7 = (float)(int)sVar23 - 0.5;
        }
        uVar13 = (uint)uVar18;
        local_c[uVar13 * 2] = fVar7;
        uVar21 = uVar24 & 0x80000001;
        if ((int)uVar21 < 0) {
          uVar21 = (uVar21 - 1 | 0xfffffffe) + 1;
        }
        fVar7 = (float)uVar6 + ((float)(int)sVar19 - 0.5);
        if (uVar21 == 0) {
          fVar7 = (float)(int)sVar19 - 0.5;
        }
        local_c[uVar13 * 2 + 1] = fVar7;
        puVar12 = (undefined4 *)(uVar13 * 0x10 + local_10);
        *puVar12 = *(undefined4 *)(puVar27 + 6);
        puVar12[1] = *(undefined4 *)(puVar27 + 8);
        puVar12[2] = *(undefined4 *)(puVar27 + 10);
        puVar12[3] = *(undefined4 *)(puVar27 + 0xc);
        fVar7 = (float)uVar5 * (1.0 / (float)uVar9) + fVar4;
        if ((uVar24 & 0xfffffffe) == 0) {
          fVar7 = fVar4;
        }
        puVar20[uVar13 * 2] = fVar7;
        fVar7 = (float)uVar6 * (1.0 / (float)uVar10) + fVar8;
        if (uVar21 == 0) {
          fVar7 = fVar8;
        }
        puVar20[uVar13 * 2 + 1] = fVar7;
        uVar18 = uVar18 + 1;
        uVar24 = uVar24 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      uVar11 = uVar11 + 1;
      local_30 = local_30 + 0x1c;
    } while (uVar11 < local_34);
  }
  piVar14 = (int *)FUN_005d02d0(0x144,uVar26);
  if (piVar14 != (int *)0x0) {
    local_8 = 0;
    iVar15 = (**(code **)(*piVar14 + 0xc))(piVar14,0x2021,&local_8,0);
    if (iVar15 == 0) {
      local_18 = (short)uVar25;
      if (local_18 != 0) {
        puVar12 = (undefined4 *)(local_8 + 8);
        puVar17 = local_c;
        uVar25 = uVar26;
        do {
          puVar12[-2] = *puVar17;
          puVar12[-1] = puVar17[1];
          *puVar12 = 0;
          puVar12[1] = 0x3f800000;
          puVar12 = puVar12 + 7;
          puVar17 = puVar17 + 2;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
      if (local_18 != 0) {
        pfVar16 = (float *)(local_10 + 4);
        puVar22 = (uint *)(local_8 + 0x10);
        uVar25 = uVar26;
        do {
          pfVar1 = pfVar16 + 2;
          pfVar2 = pfVar16 + -1;
          fVar4 = *pfVar16;
          pfVar3 = pfVar16 + 1;
          pfVar16 = pfVar16 + 4;
          uVar25 = uVar25 - 1;
          *puVar22 = (((int)ROUND(*pfVar1 * 255.0) << 8 | (int)ROUND(*pfVar2 * 255.0)) << 8 |
                     (int)ROUND(fVar4 * 255.0)) << 8 | (int)ROUND(*pfVar3 * 255.0);
          puVar22 = puVar22 + 7;
        } while (uVar25 != 0);
      }
      puVar17 = (undefined4 *)(local_8 + 0x14);
      puVar12 = puVar20;
      if (local_18 != 0) {
        do {
          *puVar17 = *puVar12;
          puVar17[1] = puVar12[1];
          puVar17 = puVar17 + 7;
          puVar12 = puVar12 + 2;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
      }
      FUN_00423dd0(local_c);
      FUN_00423dd0(local_10);
      FUN_00423dd0(puVar20);
      iVar15 = (**(code **)(*piVar14 + 0x10))(piVar14);
      return ~-(uint)(iVar15 != 0) & (uint)piVar14;
    }
  }
  return 0;
}


