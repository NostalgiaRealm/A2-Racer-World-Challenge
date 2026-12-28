
/* ==== FUN_005d9310 @ 005d9310 ==== 
 * signature: undefined FUN_005d9310(void)
 * body: 005d9310-005d9712
 */

undefined4 FUN_005d9310(int param_1,int *param_2,int param_3,int param_4)

{
  char *pcVar1;
  float *pfVar2;
  float fVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  float10 fVar15;
  float local_24;
  float local_20;
  float local_1c;
  int local_14;
  ushort local_10;
  ushort local_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  *param_2 = 0;
  local_8 = 0;
  local_6 = 0;
  uStack_4 = 0;
  uStack_2 = 0;
  local_10 = 0;
  local_e = 0;
  uStack_c = 0;
  uStack_a = 0;
  iVar8 = DAT_00667d68;
  do {
    if ((iVar8 == 0) || (*(int *)(iVar8 + 0x30) == 0)) {
      uVar12 = 0;
      if (*param_2 == 0) {
        iVar8 = FUN_005d8c70(param_1,&local_8);
        uVar12 = FUN_005dba10(iVar8);
        if (iVar8 != 0) {
          FUN_005db4f0();
          FUN_00423dd0(iVar8);
        }
      }
      iVar8 = 0;
      if (local_6 != 0) {
        do {
          iVar7 = *(int *)(CONCAT22(uStack_2,uStack_4) + iVar8 * 4);
          if (iVar7 != 0) {
            iVar14 = *(int *)(iVar7 + 0x14);
            if (iVar14 != iVar7 + 0x18) {
              if (iVar14 != 0) {
                FUN_00423dd0(iVar14);
              }
              *(undefined4 *)(iVar7 + 0x14) = 0;
              *(undefined2 *)(iVar7 + 0x10) = 0;
            }
            *(undefined2 *)(iVar7 + 0x12) = 0;
            FUN_00423dd0(iVar7);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)local_6);
      }
      puVar4 = (ushort *)CONCAT22(uStack_a,uStack_c);
      if (puVar4 != &local_8) {
        if (puVar4 != (ushort *)0x0) {
          FUN_00423dd0(puVar4);
        }
        uStack_c = 0;
        uStack_a = 0;
        local_10 = 0;
      }
      puVar5 = (undefined1 *)CONCAT22(uStack_2,uStack_4);
      local_e = 0;
      if ((puVar5 != &stack0x00000000) && (puVar5 != (undefined1 *)0x0)) {
        FUN_00423dd0(puVar5);
      }
      return uVar12;
    }
    pfVar6 = (float *)FUN_00423d90(0x18);
    if (pfVar6 == (float *)0x0) {
      pfVar6 = (float *)0x0;
    }
    else {
      *(undefined2 *)(pfVar6 + 4) = 0;
      *(undefined2 *)((int)pfVar6 + 0x12) = 0;
      pfVar6[5] = 0.0;
    }
    if (local_8 <= local_6) {
      FUN_00429870();
    }
    *(float **)(CONCAT22(uStack_2,uStack_4) + (uint)local_6 * 4) = pfVar6;
    local_6 = local_6 + 1;
    iVar7 = 0;
    pfVar9 = pfVar6;
    if (0 < DAT_006677a4) {
      do {
        iVar14 = iVar7 * 8;
        iVar7 = iVar7 + 1;
        *pfVar9 = (float)*(double *)(*(int *)(iVar8 + 0x18) + iVar14);
        pfVar9 = pfVar9 + 1;
      } while (iVar7 < DAT_006677a4);
    }
    local_14 = FUN_005e0780(iVar8);
    local_e = 0;
    if (local_14 != 0) {
      iVar7 = *(int *)(local_14 + 4);
      if (iVar7 != 0) {
        piVar11 = (int *)(local_14 + 8);
        do {
          iVar7 = FUN_005de850(*(undefined4 *)(iVar7 + 8));
          if (local_10 <= local_e) {
            FUN_00429870();
          }
          *(int *)(CONCAT22(uStack_a,uStack_c) + (uint)local_e * 4) = iVar7;
          local_e = local_e + 1;
          uVar12 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar7 * 4);
          if (*(ushort *)(pfVar6 + 4) <= *(ushort *)((int)pfVar6 + 0x12)) {
            FUN_00429870();
          }
          *(undefined4 *)((int)pfVar6[5] + (uint)*(ushort *)((int)pfVar6 + 0x12) * 4) = uVar12;
          *(short *)((int)pfVar6 + 0x12) = *(short *)((int)pfVar6 + 0x12) + 1;
          *(char *)(iVar7 + param_4) = *(char *)(iVar7 + param_4) + '\x01';
          iVar7 = *piVar11;
          piVar11 = piVar11 + 1;
        } while (iVar7 != 0);
      }
    }
    fVar15 = (float10)FUN_005d9230();
    local_20 = (float)fVar15;
    uVar13 = (uint)*(ushort *)((int)pfVar6 + 0x12);
    iVar7 = 0;
    local_1c = 0.0;
    if (uVar13 != 0) {
      do {
        iVar7 = iVar7 + 1;
        fVar15 = (float10)FUN_004220b0(*(undefined4 *)((int)pfVar6[5] + (iVar7 % (int)uVar13) * 4));
        uVar13 = (uint)*(ushort *)((int)pfVar6 + 0x12);
        local_1c = (float)(fVar15 + (float10)local_1c);
      } while (iVar7 < (int)uVar13);
    }
    iVar7 = 0;
    if (local_20 < 0.0) {
      *pfVar6 = *pfVar6 * -1.0;
      pfVar6[1] = pfVar6[1] * -1.0;
      pfVar6[2] = pfVar6[2] * -1.0;
      local_20 = local_20 * -1.0;
    }
    if (local_20 < SQRT(local_1c) * 0.005) {
      iVar14 = 0;
      iVar10 = 0;
      uVar13 = (uint)local_e;
      local_24 = -1.0;
      if (local_e != 0) {
        do {
          if (*(char *)(*(int *)(CONCAT22(uStack_a,uStack_c) + iVar10 * 4) + param_3) != '\0')
          goto LAB_005d961f;
          pfVar9 = (float *)((undefined4 *)pfVar6[5])[iVar10];
          pfVar2 = *(float **)pfVar6[5];
          fVar3 = (*pfVar2 - *pfVar9) * (*pfVar2 - *pfVar9) +
                  (pfVar2[1] - pfVar9[1]) * (pfVar2[1] - pfVar9[1]) +
                  (pfVar2[2] - pfVar9[2]) * (pfVar2[2] - pfVar9[2]);
          if (local_24 < fVar3) {
            iVar14 = iVar10;
            local_24 = fVar3;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar13);
      }
      iVar10 = 0;
      local_24 = -1.0;
      if (local_e != 0) {
        do {
          *param_2 = 1;
          pfVar9 = *(float **)((int)pfVar6[5] + iVar10 * 4);
          pfVar2 = *(float **)((int)pfVar6[5] + iVar14 * 4);
          fVar3 = (*pfVar2 - *pfVar9) * (*pfVar2 - *pfVar9) +
                  (pfVar2[1] - pfVar9[1]) * (pfVar2[1] - pfVar9[1]) +
                  (pfVar2[2] - pfVar9[2]) * (pfVar2[2] - pfVar9[2]);
          if (local_24 < fVar3) {
            iVar7 = iVar10;
            local_24 = fVar3;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar13);
      }
      iVar10 = 0;
      if (local_e != 0) {
        do {
          if ((iVar10 != iVar7) && (iVar10 != iVar14)) {
            pcVar1 = (char *)(*(int *)(CONCAT22(uStack_a,uStack_c) + iVar10 * 4) + param_3);
            *pcVar1 = *pcVar1 + '\x01';
            break;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar13);
      }
    }
LAB_005d961f:
    FUN_005dc8c0(&local_14);
    iVar8 = *(int *)(iVar8 + 0x30);
  } while( true );
}


