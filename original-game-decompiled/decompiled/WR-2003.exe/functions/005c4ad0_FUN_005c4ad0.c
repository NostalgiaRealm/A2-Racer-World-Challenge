
/* ==== FUN_005c4ad0 @ 005c4ad0 ==== 
 * signature: undefined FUN_005c4ad0(void)
 * body: 005c4ad0-005c5536
 */

void __thiscall FUN_005c4ad0(int param_1,float *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *local_38;
  uint local_14;
  
  iVar18 = (int)param_2;
  if (*(char *)(param_1 + 0x26c) == '\0') {
    return;
  }
  uVar8 = *(ushort *)((int)param_2 + 0x38);
  if (uVar8 == 0) {
    return;
  }
  FUN_005c4760(param_3);
  *(undefined4 *)(param_1 + 0x154) = *param_4;
  *(undefined4 *)(param_1 + 0x158) = param_4[1];
  *(undefined4 *)(param_1 + 0x15c) = param_4[2];
  puVar1 = param_4 + 3;
  param_4 = (undefined4 *)(uint)uVar8;
  iVar2 = (int)param_4 * 4;
  *(undefined4 *)(param_1 + 0x160) = *puVar1;
  FUN_005c8bc0(*(undefined4 *)(param_1 + 0xc));
  FUN_005cc7f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
               *(int *)(iVar18 + 0x20) != 0,1,iVar2);
  FUN_005c26e0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c));
  FUN_005cd0f0();
  uVar16 = FUN_005d0d60(iVar2);
  fVar3 = *(float *)(iVar18 + 0x34);
  local_38 = *(float **)((int)param_2 + 0x20);
  pfVar22 = *(float **)(iVar18 + 0x24);
  pfVar24 = *(float **)(iVar18 + 0x3c);
  pfVar23 = *(float **)(iVar18 + 0x1c);
  fVar11 = (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x13c)) * fVar3;
  fVar12 = (*(float *)(param_1 + 0x14c) - *(float *)(param_1 + 0x140)) * fVar3;
  fVar13 = (*(float *)(param_1 + 0x150) - *(float *)(param_1 + 0x144)) * fVar3;
  fVar14 = (*(float *)(param_1 + 0x13c) + *(float *)(param_1 + 0x148)) * fVar3;
  fVar15 = (*(float *)(param_1 + 0x140) + *(float *)(param_1 + 0x14c)) * fVar3;
  fVar3 = (*(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x150)) * fVar3;
  if (local_38 == (float *)0x0) {
    piVar17 = (int *)FUN_005d02d0(0x142,iVar2);
    if (piVar17 == (int *)0x0) {
      return;
    }
    param_2 = (float *)0x0;
    iVar18 = (**(code **)(*piVar17 + 0xc))(piVar17,0x2020,&param_2,&param_3);
    if (iVar18 != 0) {
      return;
    }
    if (pfVar22 == (float *)0x0) {
      if (param_4 != (undefined4 *)0x0) {
        local_14 = (uint)param_4;
        do {
          fVar4 = *pfVar24;
          fVar5 = *pfVar24;
          fVar6 = pfVar23[1];
          fVar7 = pfVar23[2];
          *param_2 = *pfVar23 - fVar4 * fVar14;
          param_2[1] = fVar6 - fVar15 * fVar4;
          param_2[2] = fVar7 - fVar3 * fVar4;
          param_2[3] = -NAN;
          param_2[4] = 0.0;
          param_2[5] = 1.0;
          fVar6 = pfVar23[1];
          fVar7 = pfVar23[2];
          param_2[6] = *pfVar23 - fVar5 * fVar11;
          param_2[7] = fVar6 - fVar12 * fVar5;
          param_2[8] = fVar7 - fVar13 * fVar5;
          param_2[9] = -NAN;
          param_2[10] = 1.0;
          param_2[0xb] = 1.0;
          fVar6 = pfVar23[1];
          pfVar24 = pfVar24 + 1;
          fVar7 = pfVar23[2];
          param_2[0xc] = fVar4 * fVar14 + *pfVar23;
          param_2[0xd] = fVar15 * fVar4 + fVar6;
          param_2[0xe] = fVar3 * fVar4 + fVar7;
          param_2[0xf] = -NAN;
          param_2[0x10] = 1.0;
          param_2[0x11] = 0.0;
          fVar4 = pfVar23[1];
          fVar6 = pfVar23[2];
          param_2[0x12] = fVar5 * fVar11 + *pfVar23;
          param_2[0x13] = fVar12 * fVar5 + fVar4;
          param_2[0x14] = fVar13 * fVar5 + fVar6;
          param_2[0x15] = -NAN;
          param_2[0x16] = 0.0;
          param_2[0x17] = 0.0;
          param_2 = param_2 + 0x18;
          local_14 = local_14 - 1;
          pfVar23 = pfVar23 + 3;
        } while (local_14 != 0);
      }
    }
    else if (param_4 != (undefined4 *)0x0) {
      local_14 = (uint)param_4;
      do {
        fVar4 = *pfVar24;
        fVar20 = (float)((((int)ROUND(pfVar22[3] * 255.0) << 8 | (int)ROUND(*pfVar22 * 255.0)) << 8
                         | (int)ROUND(pfVar22[1] * 255.0)) << 8 | (int)ROUND(pfVar22[2] * 255.0));
        fVar5 = *pfVar24;
        fVar6 = pfVar23[1];
        fVar7 = pfVar23[2];
        *param_2 = *pfVar23 - fVar4 * fVar14;
        param_2[1] = fVar6 - fVar15 * fVar4;
        param_2[2] = fVar7 - fVar3 * fVar4;
        param_2[3] = fVar20;
        param_2[4] = 0.0;
        param_2[5] = 1.0;
        fVar6 = pfVar23[1];
        fVar7 = pfVar23[2];
        param_2[6] = *pfVar23 - fVar5 * fVar11;
        param_2[7] = fVar6 - fVar12 * fVar5;
        param_2[8] = fVar7 - fVar13 * fVar5;
        param_2[9] = fVar20;
        param_2[10] = 1.0;
        param_2[0xb] = 1.0;
        fVar6 = pfVar23[1];
        fVar7 = pfVar23[2];
        param_2[0xc] = fVar4 * fVar14 + *pfVar23;
        param_2[0xd] = fVar15 * fVar4 + fVar6;
        param_2[0xe] = fVar3 * fVar4 + fVar7;
        param_2[0xf] = fVar20;
        param_2[0x10] = 1.0;
        param_2[0x11] = 0.0;
        fVar4 = pfVar23[1];
        fVar6 = pfVar23[2];
        param_2[0x12] = fVar5 * fVar11 + *pfVar23;
        param_2[0x13] = fVar12 * fVar5 + fVar4;
        param_2[0x14] = fVar13 * fVar5 + fVar6;
        param_2[0x15] = fVar20;
        param_2[0x16] = 0.0;
        param_2[0x17] = 0.0;
        param_2 = param_2 + 0x18;
        pfVar23 = pfVar23 + 3;
        pfVar22 = pfVar22 + 4;
        pfVar24 = pfVar24 + 1;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
    (**(code **)(*piVar17 + 0x10))(piVar17);
    piVar21 = *(int **)(param_1 + 0x28);
  }
  else {
    piVar17 = (int *)FUN_005d02d0(0x152,iVar2);
    if (piVar17 == (int *)0x0) {
      return;
    }
    param_2 = (float *)0x0;
    iVar18 = (**(code **)(*piVar17 + 0xc))(piVar17,0x2020,&param_2,&param_3);
    if (iVar18 != 0) {
      return;
    }
    if (pfVar22 == (float *)0x0) {
      if (param_4 != (undefined4 *)0x0) {
        local_14 = (uint)param_4;
        do {
          fVar4 = *pfVar24;
          fVar20 = *local_38;
          fVar9 = local_38[1];
          fVar10 = local_38[2];
          fVar5 = *pfVar24;
          fVar6 = pfVar23[1];
          fVar7 = pfVar23[2];
          *param_2 = *pfVar23 - fVar4 * fVar14;
          param_2[1] = fVar6 - fVar15 * fVar4;
          param_2[2] = fVar7 - fVar3 * fVar4;
          param_2[3] = fVar20;
          param_2[4] = fVar9;
          param_2[5] = fVar10;
          param_2[6] = -NAN;
          param_2[7] = 0.0;
          param_2[8] = 1.0;
          fVar6 = pfVar23[1];
          fVar7 = pfVar23[2];
          param_2[9] = *pfVar23 - fVar5 * fVar11;
          param_2[10] = fVar6 - fVar12 * fVar5;
          param_2[0xb] = fVar7 - fVar13 * fVar5;
          param_2[0xc] = fVar20;
          param_2[0xd] = fVar9;
          param_2[0xe] = fVar10;
          param_2[0xf] = -NAN;
          param_2[0x10] = 1.0;
          param_2[0x11] = 1.0;
          fVar6 = pfVar23[1];
          fVar7 = pfVar23[2];
          param_2[0x12] = fVar4 * fVar14 + *pfVar23;
          param_2[0x13] = fVar15 * fVar4 + fVar6;
          param_2[0x14] = fVar3 * fVar4 + fVar7;
          param_2[0x15] = fVar20;
          param_2[0x16] = fVar9;
          param_2[0x17] = fVar10;
          param_2[0x18] = -NAN;
          param_2[0x19] = 1.0;
          param_2[0x1a] = 0.0;
          fVar4 = pfVar23[1];
          fVar6 = pfVar23[2];
          param_2[0x1b] = fVar5 * fVar11 + *pfVar23;
          param_2[0x1c] = fVar12 * fVar5 + fVar4;
          param_2[0x1d] = fVar13 * fVar5 + fVar6;
          local_38 = local_38 + 3;
          param_2[0x1e] = fVar20;
          pfVar23 = pfVar23 + 3;
          param_2[0x1f] = fVar9;
          pfVar24 = pfVar24 + 1;
          param_2[0x20] = fVar10;
          param_2[0x21] = -NAN;
          param_2[0x22] = 0.0;
          param_2[0x23] = 0.0;
          param_2 = param_2 + 0x24;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
    }
    else if (param_4 != (undefined4 *)0x0) {
      local_14 = (uint)param_4;
      do {
        fVar4 = *pfVar24;
        fVar19 = (float)((((int)ROUND(pfVar22[3] * 255.0) << 8 | (int)ROUND(*pfVar22 * 255.0)) << 8
                         | (int)ROUND(pfVar22[1] * 255.0)) << 8 | (int)ROUND(pfVar22[2] * 255.0));
        fVar20 = *local_38;
        fVar9 = local_38[1];
        fVar10 = local_38[2];
        fVar5 = *pfVar24;
        fVar6 = pfVar23[1];
        fVar7 = pfVar23[2];
        *param_2 = *pfVar23 - fVar4 * fVar14;
        param_2[1] = fVar6 - fVar15 * fVar4;
        param_2[2] = fVar7 - fVar3 * fVar4;
        param_2[3] = fVar20;
        param_2[4] = fVar9;
        param_2[5] = fVar10;
        param_2[6] = fVar19;
        param_2[7] = 0.0;
        param_2[8] = 1.0;
        fVar6 = pfVar23[1];
        fVar7 = pfVar23[2];
        param_2[9] = *pfVar23 - fVar5 * fVar11;
        param_2[10] = fVar6 - fVar12 * fVar5;
        param_2[0xb] = fVar7 - fVar13 * fVar5;
        param_2[0xc] = fVar20;
        param_2[0xd] = fVar9;
        param_2[0xe] = fVar10;
        param_2[0xf] = fVar19;
        param_2[0x10] = 1.0;
        param_2[0x11] = 1.0;
        fVar6 = pfVar23[1];
        fVar7 = pfVar23[2];
        param_2[0x12] = fVar4 * fVar14 + *pfVar23;
        param_2[0x13] = fVar15 * fVar4 + fVar6;
        param_2[0x14] = fVar3 * fVar4 + fVar7;
        param_2[0x15] = fVar20;
        param_2[0x16] = fVar9;
        param_2[0x17] = fVar10;
        param_2[0x18] = fVar19;
        param_2[0x19] = 1.0;
        param_2[0x1a] = 0.0;
        fVar4 = pfVar23[1];
        pfVar22 = pfVar22 + 4;
        fVar6 = pfVar23[2];
        pfVar24 = pfVar24 + 1;
        param_2[0x1b] = fVar5 * fVar11 + *pfVar23;
        param_2[0x1c] = fVar12 * fVar5 + fVar4;
        param_2[0x1d] = fVar13 * fVar5 + fVar6;
        param_2[0x1e] = fVar20;
        param_2[0x1f] = fVar9;
        param_2[0x20] = fVar10;
        param_2[0x21] = fVar19;
        param_2[0x22] = 0.0;
        param_2[0x23] = 0.0;
        param_2 = param_2 + 0x24;
        local_38 = local_38 + 3;
        local_14 = local_14 - 1;
        pfVar23 = pfVar23 + 3;
      } while (local_14 != 0);
    }
    (**(code **)(*piVar17 + 0x10))(piVar17);
    piVar21 = *(int **)(param_1 + 0x28);
  }
  (**(code **)(*piVar21 + 0x80))(piVar21,4,piVar17,0,iVar2,uVar16,(int)param_4 * 6,0);
  return;
}


