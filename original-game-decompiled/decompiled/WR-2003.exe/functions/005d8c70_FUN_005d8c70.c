
/* ==== FUN_005d8c70 @ 005d8c70 ==== 
 * signature: undefined FUN_005d8c70(void)
 * body: 005d8c70-005d922f
 */

/* WARNING: Removing unreachable block (ram,0x005d91ff) */

int * FUN_005d8c70(uint param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined2 *puVar14;
  uint uVar15;
  float *pfVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  ushort uVar20;
  float *pfVar21;
  short *psVar22;
  uint uVar23;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  undefined2 *local_14;
  ushort local_6;
  
  iVar6 = FUN_00423d90(0x18);
  if (iVar6 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_005db4d0();
  }
  uVar23 = (uint)*(ushort *)(param_1 + 2);
  *piVar7 = 0;
  iVar6 = FUN_00423d90(uVar23 << 4);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  piVar7[1] = iVar6;
  local_2c = 0;
  if (uVar23 != 0) {
    do {
      pfVar21 = *(float **)(*(int *)(param_1 + 4) + local_2c * 4);
      iVar6 = *piVar7;
      iVar18 = 0;
      if (0 < iVar6) {
        pfVar16 = (float *)(piVar7[1] + 8);
        do {
          if (((pfVar16[-2] == *pfVar21) && (pfVar16[-1] == pfVar21[1])) && (*pfVar16 == pfVar21[2])
             ) {
            if (iVar18 != 0) goto LAB_005d8d3e;
            break;
          }
          iVar18 = iVar18 + 1;
          pfVar16 = pfVar16 + 4;
        } while (iVar18 < iVar6);
      }
      fVar2 = pfVar21[1];
      fVar3 = pfVar21[2];
      pfVar16 = (float *)(iVar6 * 0x10 + piVar7[1]);
      *pfVar16 = *pfVar21;
      pfVar16[1] = fVar2;
      pfVar16[2] = fVar3;
      *piVar7 = *piVar7 + 1;
LAB_005d8d3e:
      local_2c = local_2c + 1;
    } while (local_2c < (int)uVar23);
  }
  iVar6 = FUN_00423d90(0x10);
  if (iVar6 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_004298e0((uint)*(ushort *)(param_1 + 2) << 1,4,0);
  }
  uVar23 = (uint)*(ushort *)(param_2 + 2);
  local_6 = 0;
  piVar7[4] = uVar23;
  puVar8 = (uint *)FUN_00423d90(uVar23 * 0x20 + 4);
  if (puVar8 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    puVar9 = puVar8 + 1;
    *puVar8 = uVar23;
    uVar15 = uVar23;
    if (-1 < (int)(uVar23 - 1)) {
      do {
        param_1 = uVar15;
        FUN_005db580();
        param_1 = param_1 - 1;
        uVar15 = param_1;
      } while (param_1 != 0);
    }
  }
  piVar7[5] = (int)puVar9;
  piVar7[2] = 0;
  local_2c = 0;
  if (uVar23 != 0) {
    local_28 = 0;
    do {
      iVar6 = *(int *)(*(int *)(param_2 + 4) + local_2c * 4);
      uVar10 = (uint)*(ushort *)(iVar6 + 0x12);
      *(uint *)(piVar7[5] + 0x14 + local_28) = uVar10;
      uVar15 = 0;
      if (uVar10 != 0) {
        do {
          iVar18 = *piVar7;
          pfVar21 = *(float **)(*(int *)(iVar6 + 0x14) + uVar15 * 4);
          local_18 = 0;
          if (0 < iVar18) {
            pfVar16 = (float *)(piVar7[1] + 8);
            do {
              if (((pfVar16[-2] == *pfVar21) && (pfVar16[-1] == pfVar21[1])) &&
                 (*pfVar16 == pfVar21[2])) goto LAB_005d8e79;
              local_18 = local_18 + 1;
              pfVar16 = pfVar16 + 4;
            } while (local_18 < iVar18);
          }
          local_18 = 0;
LAB_005d8e79:
          uVar1 = uVar15 + 1;
          if (uVar1 == uVar10) {
            pfVar21 = (float *)**(undefined4 **)(iVar6 + 0x14);
          }
          else {
            pfVar21 = *(float **)(*(int *)(iVar6 + 0x14) + 4 + uVar15 * 4);
          }
          iVar19 = 0;
          if (0 < iVar18) {
            pfVar16 = (float *)(piVar7[1] + 8);
            do {
              if (((pfVar16[-2] == *pfVar21) && (pfVar16[-1] == pfVar21[1])) &&
                 (*pfVar16 == pfVar21[2])) goto LAB_005d8ee0;
              iVar19 = iVar19 + 1;
              pfVar16 = pfVar16 + 4;
            } while (iVar19 < iVar18);
          }
          iVar19 = 0;
LAB_005d8ee0:
          uVar20 = (ushort)local_18;
          uVar17 = (ushort)iVar19;
          if (uVar17 < uVar20) {
            param_1 = CONCAT22(uVar17,uVar20);
          }
          else {
            param_1 = CONCAT22(uVar20,uVar17);
          }
          iVar18 = FUN_00429960(&param_1);
          if (iVar18 == 0) {
            FUN_004299e0(&param_1,1);
            puVar11 = (ushort *)FUN_00423da0(1,4);
            *puVar11 = uVar20;
            puVar11[1] = uVar17;
            FUN_00429870();
            *(ushort **)((uint)local_6 * 4) = puVar11;
            local_6 = local_6 + 1;
            piVar7[2] = piVar7[2] + 1;
          }
          uVar15 = uVar1;
        } while ((int)uVar1 < (int)uVar10);
      }
      local_2c = local_2c + 1;
      local_28 = local_28 + 0x20;
    } while (local_2c < (int)uVar23);
  }
  if (local_20 != 0) {
    FUN_00429910();
    FUN_00423dd0(local_20);
  }
  iVar6 = FUN_00423d90(piVar7[2] << 2);
  iVar18 = 0;
  piVar7[3] = iVar6;
  if (local_6 != 0) {
    do {
      puVar14 = *(undefined2 **)(iVar18 * 4);
      *(undefined2 *)(piVar7[3] + iVar18 * 4) = *puVar14;
      *(undefined2 *)(piVar7[3] + 2 + iVar18 * 4) = puVar14[1];
      if (puVar14 != (undefined2 *)0x0) {
        FUN_00423dd0(puVar14);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)(uint)local_6);
  }
  local_2c = 0;
  if (uVar23 != 0) {
    local_24 = 0;
    do {
      puVar4 = *(undefined4 **)(*(int *)(param_2 + 4) + local_2c * 4);
      *(int **)(piVar7[5] + 0x10 + local_24) = piVar7;
      uVar13 = puVar4[1];
      uVar5 = puVar4[2];
      puVar12 = (undefined4 *)(piVar7[5] + local_24);
      *puVar12 = *puVar4;
      puVar12[1] = uVar13;
      puVar12[2] = uVar5;
      uVar13 = FUN_00423da0(*(undefined4 *)(piVar7[5] + 0x14 + local_24),2);
      *(undefined4 *)(piVar7[5] + 0x18 + local_24) = uVar13;
      uVar13 = FUN_00423d90(*(undefined4 *)(piVar7[5] + 0x14 + local_24));
      *(undefined4 *)(piVar7[5] + 0x1c + local_24) = uVar13;
      iVar6 = *(int *)(piVar7[5] + 0x14 + local_24);
      puVar14 = (undefined2 *)FUN_00423da0(iVar6 + 1,2);
      local_28 = 0;
      local_14 = puVar14;
      if (0 < iVar6) {
        do {
          pfVar21 = *(float **)(puVar4[5] + local_28 * 4);
          iVar18 = 0;
          if (0 < *piVar7) {
            pfVar16 = (float *)(piVar7[1] + 8);
            do {
              if (((pfVar16[-2] == *pfVar21) && (pfVar16[-1] == pfVar21[1])) &&
                 (*pfVar16 == pfVar21[2])) goto LAB_005d90f5;
              iVar18 = iVar18 + 1;
              pfVar16 = pfVar16 + 4;
            } while (iVar18 < *piVar7);
          }
          iVar18 = 0;
LAB_005d90f5:
          *local_14 = (short)iVar18;
          local_28 = local_28 + 1;
          local_14 = local_14 + 1;
        } while (local_28 < iVar6);
      }
      puVar14[local_28] = *puVar14;
      iVar18 = 0;
      if (0 < iVar6) {
        do {
          psVar22 = (short *)piVar7[3];
          uVar15 = 0;
          if (0 < piVar7[2]) {
            do {
              if ((puVar14[iVar18] == *psVar22) && (puVar14[iVar18 + 1] == psVar22[1])) {
                param_1 = (uint)param_1._1_3_ << 8;
                uVar15 = uVar15 & 0xffff;
                goto LAB_005d9195;
              }
              if ((puVar14[iVar18] == psVar22[1]) && (puVar14[iVar18 + 1] == *psVar22)) {
                param_1 = CONCAT31(param_1._1_3_,1);
                goto LAB_005d9195;
              }
              uVar15 = uVar15 + 1;
              psVar22 = psVar22 + 2;
            } while ((int)uVar15 < piVar7[2]);
          }
          uVar15 = 0;
LAB_005d9195:
          *(short *)(*(int *)(piVar7[5] + 0x18 + local_24) + iVar18 * 2) = (short)uVar15;
          *(char *)(*(int *)(piVar7[5] + 0x1c + local_24) + iVar18) = '\x01' - (char)param_1;
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar6);
      }
      if (puVar14 != (undefined2 *)0x0) {
        FUN_00423dd0(puVar14);
      }
      local_2c = local_2c + 1;
      local_24 = local_24 + 0x20;
    } while (local_2c < (int)uVar23);
  }
  return piVar7;
}


