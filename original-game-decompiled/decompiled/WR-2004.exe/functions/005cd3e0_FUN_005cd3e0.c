
/* ==== FUN_005cd3e0 @ 005cd3e0 ==== 
 * signature: undefined FUN_005cd3e0(void)
 * body: 005cd3e0-005cd964
 */

/* WARNING: Removing unreachable block (ram,0x005cd93e) */

int * FUN_005cd3e0(uint param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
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
  float *pfVar19;
  ushort uVar20;
  int iVar21;
  uint uVar22;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  ushort local_6;
  
  iVar6 = thunk_FUN_00479a60(0x18);
  if (iVar6 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_005cfba0();
  }
  uVar22 = (uint)*(ushort *)(param_1 + 2);
  *piVar7 = 0;
  iVar6 = thunk_FUN_00479a60(uVar22 << 4);
  piVar7[1] = iVar6;
  local_28 = 0;
  if (uVar22 != 0) {
    do {
      pfVar19 = *(float **)(*(int *)(param_1 + 4) + local_28 * 4);
      iVar6 = *piVar7;
      iVar18 = 0;
      if (0 < iVar6) {
        pfVar16 = (float *)(piVar7[1] + 8);
        do {
          if (((pfVar16[-2] == *pfVar19) && (pfVar16[-1] == pfVar19[1])) && (*pfVar16 == pfVar19[2])
             ) {
            if (iVar18 != 0) goto LAB_005cd49f;
            break;
          }
          iVar18 = iVar18 + 1;
          pfVar16 = pfVar16 + 4;
        } while (iVar18 < iVar6);
      }
      fVar2 = pfVar19[1];
      fVar3 = pfVar19[2];
      pfVar16 = (float *)(iVar6 * 0x10 + piVar7[1]);
      *pfVar16 = *pfVar19;
      pfVar16[1] = fVar2;
      pfVar16[2] = fVar3;
      *piVar7 = *piVar7 + 1;
LAB_005cd49f:
      local_28 = local_28 + 1;
    } while (local_28 < (int)uVar22);
  }
  iVar6 = thunk_FUN_00479a60(0x10);
  if (iVar6 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00428f50((uint)*(ushort *)(param_1 + 2) << 1,4,0);
  }
  uVar22 = (uint)*(ushort *)(param_2 + 2);
  local_6 = 0;
  piVar7[4] = uVar22;
  puVar8 = (uint *)thunk_FUN_00479a60(uVar22 * 0x20 + 4);
  if (puVar8 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    puVar9 = puVar8 + 1;
    *puVar8 = uVar22;
    uVar15 = uVar22;
    if (-1 < (int)(uVar22 - 1)) {
      do {
        param_1 = uVar15;
        FUN_005cfc50();
        param_1 = param_1 - 1;
        uVar15 = param_1;
      } while (param_1 != 0);
    }
  }
  piVar7[5] = (int)puVar9;
  piVar7[2] = 0;
  local_28 = 0;
  if (uVar22 != 0) {
    local_1c = 0;
    do {
      iVar6 = *(int *)(*(int *)(param_2 + 4) + local_28 * 4);
      uVar10 = (uint)*(ushort *)(iVar6 + 0x12);
      *(uint *)(piVar7[5] + 0x14 + local_1c) = uVar10;
      uVar15 = 0;
      if (uVar10 != 0) {
        do {
          iVar18 = *piVar7;
          pfVar19 = *(float **)(*(int *)(iVar6 + 0x14) + uVar15 * 4);
          local_18 = 0;
          if (0 < iVar18) {
            pfVar16 = (float *)(piVar7[1] + 8);
            do {
              if (((pfVar16[-2] == *pfVar19) && (pfVar16[-1] == pfVar19[1])) &&
                 (*pfVar16 == pfVar19[2])) goto LAB_005cd5e6;
              local_18 = local_18 + 1;
              pfVar16 = pfVar16 + 4;
            } while (local_18 < iVar18);
          }
          local_18 = 0;
LAB_005cd5e6:
          uVar1 = uVar15 + 1;
          if (uVar1 == uVar10) {
            pfVar19 = (float *)**(undefined4 **)(iVar6 + 0x14);
          }
          else {
            pfVar19 = *(float **)(*(int *)(iVar6 + 0x14) + 4 + uVar15 * 4);
          }
          iVar21 = 0;
          if (0 < iVar18) {
            pfVar16 = (float *)(piVar7[1] + 8);
            do {
              if (((pfVar16[-2] == *pfVar19) && (pfVar16[-1] == pfVar19[1])) &&
                 (*pfVar16 == pfVar19[2])) goto LAB_005cd64f;
              iVar21 = iVar21 + 1;
              pfVar16 = pfVar16 + 4;
            } while (iVar21 < iVar18);
          }
          iVar21 = 0;
LAB_005cd64f:
          uVar17 = (ushort)local_18;
          uVar20 = (ushort)iVar21;
          if (uVar20 < uVar17) {
            param_1 = CONCAT22(uVar20,uVar17);
          }
          else {
            param_1 = CONCAT22(uVar17,uVar20);
          }
          iVar18 = FUN_00428fe0(&param_1);
          if (iVar18 == 0) {
            FUN_00429060(&param_1,1);
            puVar11 = (ushort *)FUN_004235f0(1,4);
            *puVar11 = uVar17;
            puVar11[1] = uVar20;
            FUN_00428ee0();
            *(ushort **)((uint)local_6 * 4) = puVar11;
            local_6 = local_6 + 1;
            piVar7[2] = piVar7[2] + 1;
          }
          uVar15 = uVar1;
        } while ((int)uVar1 < (int)uVar10);
      }
      local_28 = local_28 + 1;
      local_1c = local_1c + 0x20;
    } while (local_28 < (int)uVar22);
  }
  if (local_24 != 0) {
    FUN_00428f80();
    thunk_FUN_00479b20(local_24);
  }
  iVar6 = thunk_FUN_00479a60(piVar7[2] << 2);
  iVar18 = 0;
  piVar7[3] = iVar6;
  if (local_6 != 0) {
    do {
      puVar14 = *(undefined2 **)(iVar18 * 4);
      *(undefined2 *)(piVar7[3] + iVar18 * 4) = *puVar14;
      *(undefined2 *)(piVar7[3] + 2 + iVar18 * 4) = puVar14[1];
      thunk_FUN_00479b20(puVar14);
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)(uint)local_6);
  }
  local_28 = 0;
  if (uVar22 != 0) {
    local_20 = 0;
    do {
      puVar5 = *(undefined4 **)(*(int *)(param_2 + 4) + local_28 * 4);
      *(int **)(local_20 + 0x10 + piVar7[5]) = piVar7;
      uVar13 = puVar5[1];
      uVar4 = puVar5[2];
      puVar12 = (undefined4 *)(piVar7[5] + local_20);
      *puVar12 = *puVar5;
      puVar12[1] = uVar13;
      puVar12[2] = uVar4;
      uVar13 = FUN_004235f0(*(undefined4 *)(local_20 + 0x14 + piVar7[5]),2);
      *(undefined4 *)(local_20 + 0x18 + piVar7[5]) = uVar13;
      uVar13 = thunk_FUN_00479a60(*(undefined4 *)(local_20 + 0x14 + piVar7[5]));
      *(undefined4 *)(local_20 + 0x1c + piVar7[5]) = uVar13;
      iVar6 = *(int *)(local_20 + 0x14 + piVar7[5]);
      puVar14 = (undefined2 *)FUN_004235f0(iVar6 + 1,2);
      iVar18 = 0;
      if (0 < iVar6) {
        do {
          pfVar19 = *(float **)(puVar5[5] + iVar18 * 4);
          iVar21 = 0;
          if (0 < *piVar7) {
            pfVar16 = (float *)(piVar7[1] + 8);
            do {
              if (((pfVar16[-2] == *pfVar19) && (pfVar16[-1] == pfVar19[1])) &&
                 (*pfVar16 == pfVar19[2])) goto LAB_005cd853;
              iVar21 = iVar21 + 1;
              pfVar16 = pfVar16 + 4;
            } while (iVar21 < *piVar7);
          }
          iVar21 = 0;
LAB_005cd853:
          puVar14[iVar18] = (short)iVar21;
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar6);
      }
      puVar14[iVar18] = *puVar14;
      if (0 < iVar6) {
        iVar18 = 0;
        do {
          iVar21 = piVar7[3];
          uVar15 = 0;
          if (0 < piVar7[2]) {
            do {
              if ((puVar14[iVar18] == *(short *)(iVar21 + uVar15 * 4)) &&
                 (puVar14[iVar18 + 1] == *(short *)(iVar21 + 2 + uVar15 * 4))) {
                param_1 = (uint)param_1._1_3_ << 8;
                uVar15 = uVar15 & 0xffff;
                goto LAB_005cd8d4;
              }
              if ((puVar14[iVar18] == *(short *)(iVar21 + 2 + uVar15 * 4)) &&
                 (puVar14[iVar18 + 1] == *(short *)(iVar21 + uVar15 * 4))) {
                param_1 = CONCAT31(param_1._1_3_,1);
                goto LAB_005cd8d4;
              }
              uVar15 = uVar15 + 1;
            } while ((int)uVar15 < piVar7[2]);
          }
          uVar15 = 0;
LAB_005cd8d4:
          *(short *)(*(int *)(local_20 + 0x18 + piVar7[5]) + iVar18 * 2) = (short)uVar15;
          *(char *)(iVar18 + *(int *)(local_20 + 0x1c + piVar7[5])) = '\x01' - (char)param_1;
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar6);
      }
      thunk_FUN_00479b20(puVar14);
      local_28 = local_28 + 1;
      local_20 = local_20 + 0x20;
    } while (local_28 < (int)uVar22);
  }
  return piVar7;
}


