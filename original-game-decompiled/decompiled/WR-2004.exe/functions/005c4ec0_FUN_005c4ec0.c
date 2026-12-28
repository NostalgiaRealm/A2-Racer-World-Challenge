
/* ==== FUN_005c4ec0 @ 005c4ec0 ==== 
 * signature: undefined FUN_005c4ec0(void)
 * body: 005c4ec0-005c5304
 */

uint FUN_005c4ec0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  ushort uVar7;
  short sVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  short sVar13;
  ushort uVar14;
  float fVar15;
  uint uVar16;
  int unaff_ESI;
  ushort *puVar17;
  float fVar18;
  int unaff_EDI;
  undefined4 uStack_48;
  undefined4 *local_44;
  uint uStack_40;
  int local_3c;
  int local_38;
  int local_34;
  float fStack_30;
  float fStack_2c;
  uint uStack_28;
  uint local_24;
  float fStack_20;
  float fStack_1c;
  ushort *puStack_18;
  float fStack_14;
  undefined4 *local_10;
  int *local_c;
  float local_8;
  int local_4;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  local_c = (int *)(uint)uVar1;
  local_24 = (int)local_c * 4;
  fVar18 = (float)(local_24 & 0xffff);
  local_8 = fVar18;
  local_34 = thunk_FUN_00479a60((int)fVar18 * 8);
  local_44 = (undefined4 *)thunk_FUN_00479a60((int)fVar18 << 4);
  if (local_44 == (undefined4 *)0x0) {
    local_44 = (undefined4 *)0x0;
  }
  else if (-1 < (int)fVar18 + -1) {
    puVar9 = local_44 + 2;
    fVar15 = fVar18;
    do {
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9 = puVar9 + 4;
      fVar15 = (float)((int)fVar15 + -1);
    } while (fVar15 != 0.0);
  }
  local_10 = (undefined4 *)thunk_FUN_00479a60((int)fVar18 * 8);
  local_3c = 0;
  if (uVar1 != 0) {
    local_38 = 0;
    do {
      iVar4 = **(int **)(*(int *)(param_1 + 0x14) + 0x24);
      puVar17 = (ushort *)(*(int *)(param_1 + 8) + local_38);
      if (iVar4 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(iVar4 + 4);
      }
      uVar1 = (**(code **)(*piVar3 + 0x2c))();
      iVar4 = **(int **)(*(int *)(param_1 + 0x14) + 0x24);
      if (iVar4 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(iVar4 + 4);
      }
      uVar2 = (**(code **)(*piVar3 + 0x30))();
      uVar7 = puVar17[1];
      uVar16 = (uint)uVar7;
      while ((short)uVar7 < 0) {
        uVar16 = uVar16 + param_2;
        uVar7 = (ushort)uVar16;
      }
      sVar13 = (short)uVar16;
      while (param_2 <= sVar13) {
        uVar16 = uVar16 - param_2;
        sVar13 = (short)uVar16;
      }
      uVar7 = *puVar17;
      uVar16 = (uint)uVar7;
      while ((short)uVar7 < 0) {
        uVar16 = uVar16 + param_3;
        uVar7 = (ushort)uVar16;
      }
      sVar8 = (short)uVar16;
      while (param_3 <= sVar8) {
        uVar16 = uVar16 - param_3;
        sVar8 = (short)uVar16;
      }
      uVar7 = puVar17[3];
      fStack_20 = (float)puVar17[2] + ((float)(int)sVar13 - 0.5);
      puStack_18 = puVar17 + 6;
      fStack_1c = (float)uVar7 + ((float)(int)sVar8 - 0.5);
      uVar14 = 0;
      uStack_40 = local_3c << 2;
      fStack_30 = (float)puVar17[5] * (1.0 / (float)uVar1);
      uStack_28 = 0;
      fStack_2c = (float)puVar17[4] * (1.0 / (float)uVar2);
      fStack_14 = (float)puVar17[2] * (1.0 / (float)uVar1) + fStack_30;
      do {
        fVar18 = fStack_20;
        if (uVar14 >> 1 == 0) {
          fVar18 = (float)(int)sVar13 - 0.5;
        }
        uVar10 = uStack_28 & 0x80000001;
        uVar16 = uStack_40 & 0xffff;
        *(float *)(local_34 + uVar16 * 8) = fVar18;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffffe) + 1;
        }
        fVar18 = fStack_1c;
        if (uVar10 == 0) {
          fVar18 = (float)(int)sVar8 - 0.5;
        }
        *(float *)(local_34 + 4 + uVar16 * 8) = fVar18;
        puVar9 = local_44 + uVar16 * 4;
        *puVar9 = *(undefined4 *)puStack_18;
        puVar9[1] = *(undefined4 *)(puVar17 + 8);
        puVar9[2] = *(undefined4 *)(puVar17 + 10);
        puVar9[3] = *(undefined4 *)(puVar17 + 0xc);
        fVar18 = fStack_14;
        if (uVar14 >> 1 == 0) {
          fVar18 = fStack_30;
        }
        local_10[uVar16 * 2] = fVar18;
        fVar18 = (float)uVar7 * (1.0 / (float)uVar2) + fStack_2c;
        if (uVar10 == 0) {
          fVar18 = fStack_2c;
        }
        local_10[uVar16 * 2 + 1] = fVar18;
        uVar14 = uVar14 + 1;
        uStack_40 = uStack_40 + 1;
        uStack_28 = uStack_28 + 1;
      } while (uVar14 < 4);
      local_3c = local_3c + 1;
      local_38 = local_38 + 0x1c;
      fVar18 = local_8;
    } while ((ushort)local_3c < (ushort)local_c);
  }
  puVar9 = local_10;
  piVar3 = (int *)FUN_005c4b60(0x144,fVar18);
  if (piVar3 != (int *)0x0) {
    uStack_48 = 0;
    iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,0x2021,&uStack_48,0);
    if (iVar4 == 0) {
      sVar13 = (short)local_34;
      if (sVar13 != 0) {
        puVar5 = (undefined4 *)(unaff_EDI + 8);
        puVar12 = local_44;
        fVar15 = fVar18;
        do {
          puVar5[-2] = *puVar12;
          puVar5[-1] = puVar12[1];
          *puVar5 = 0;
          puVar5[1] = 0x3f800000;
          puVar5 = puVar5 + 7;
          puVar12 = puVar12 + 2;
          fVar15 = (float)((int)fVar15 + -1);
          piVar3 = local_c;
        } while (fVar15 != 0.0);
      }
      if (sVar13 != 0) {
        pfVar6 = (float *)(unaff_ESI + 4);
        puVar11 = (uint *)(unaff_EDI + 0x10);
        fVar15 = fVar18;
        do {
          local_4 = (int)ROUND(pfVar6[2] * 255.0);
          fStack_14 = (float)(int)ROUND(pfVar6[-1] * 255.0);
          puStack_18 = (ushort *)(int)ROUND(*pfVar6 * 255.0);
          local_8 = pfVar6[1] * 255.0;
          fStack_1c = (float)(int)ROUND(local_8);
          pfVar6 = pfVar6 + 4;
          fVar15 = (float)((int)fVar15 + -1);
          *puVar11 = ((local_4 << 8 | (uint)fStack_14) << 8 | (uint)puStack_18) << 8 |
                     (uint)fStack_1c;
          puVar11 = puVar11 + 7;
          piVar3 = local_c;
        } while (fVar15 != 0.0);
      }
      puVar5 = (undefined4 *)(unaff_EDI + 0x14);
      puVar12 = puVar9;
      if (sVar13 != 0) {
        do {
          *puVar5 = *puVar12;
          puVar5[1] = puVar12[1];
          puVar5 = puVar5 + 7;
          puVar12 = puVar12 + 2;
          fVar18 = (float)((int)fVar18 + -1);
        } while (fVar18 != 0.0);
      }
      thunk_FUN_00479b20(local_44);
      thunk_FUN_00479b20(unaff_ESI);
      thunk_FUN_00479b20(puVar9);
      iVar4 = (**(code **)(*piVar3 + 0x10))(piVar3);
      return ~-(uint)(iVar4 != 0) & (uint)piVar3;
    }
  }
  return 0;
}


