
/* ==== FUN_004dc460 @ 004dc460 ==== 
 * signature: undefined FUN_004dc460(void)
 * body: 004dc460-004dca11
 */

void __thiscall FUN_004dc460(int param_1,float param_2)

{
  float *pfVar1;
  byte *pbVar2;
  char *pcVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  float10 fVar15;
  undefined1 *puVar16;
  float fVar17;
  int local_d8;
  int local_d4;
  uint local_d0;
  int local_a4;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (*(char *)(*(int *)(param_1 + 0x1c) + 8 + *(int *)(param_1 + 0x2c) * 0x2c) != '\0') {
    iVar6 = FUN_004cfb40();
    if ((0.0 < *(float *)(iVar6 + 0x14)) && (param_2 != -1.0)) {
      fVar4 = param_2 - *(float *)(iVar6 + 0x18);
      if (0.0 <= fVar4) {
        if (fVar4 <= *(float *)(iVar6 + 0x14)) goto LAB_004dc9ed;
        *(float *)(iVar6 + 0x18) = param_2;
      }
      else {
        *(float *)(iVar6 + 0x18) = param_2;
      }
    }
    pfVar13 = *(float **)
               (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10 + *(int *)(param_1 + 0x2c) * 0x2c)
                        + 0xec) + 0x1c);
    FUN_004cfb40();
    pcVar3 = (char *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x2c) * 0x2c);
    iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x18 +
                                      *(int *)(param_1 + 0x2c) * 0x2c) + 0xec) + 0x1c);
    iVar7 = *(int *)(*(int *)(pcVar3 + 0x10) + 0xec);
    local_d0 = (uint)*(ushort *)(iVar7 + 8);
    if (*pcVar3 != '\0') {
      local_d8 = *(int *)(iVar7 + 0x24);
      if (DAT_00665908 == (char *)0x0) {
        iVar7 = FUN_00423d90(0x38);
        if (iVar7 == 0) {
          DAT_00665908 = (char *)0x0;
        }
        else {
          DAT_00665908 = (char *)FUN_004ccf70();
        }
      }
      local_a4 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x18 +
                                           *(int *)(param_1 + 0x2c) * 0x2c) + 0xec) + 0x24);
    }
    if (local_d0 != 0) {
      local_d4 = local_d8;
      iVar6 = iVar6 - (int)pfVar13;
      pfVar12 = (float *)(local_a4 + 8);
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18 + *(int *)(param_1 + 0x2c) * 0x2c);
        local_58 = *(float *)(iVar7 + 0x58) + pfVar13[2];
        local_5c = *(float *)(iVar7 + 0x54) + pfVar13[1];
        local_60 = *(float *)(iVar7 + 0x50) + *pfVar13;
        fVar15 = (float10)FUN_004dc310(&local_60);
        fVar4 = (float)fVar15;
        if (DAT_00665908 == (char *)0x0) {
          iVar7 = FUN_00423d90(0x38);
          if (iVar7 == 0) {
            DAT_00665908 = (char *)0x0;
          }
          else {
            DAT_00665908 = (char *)FUN_004ccf70();
          }
        }
        puVar16 = local_44;
        fVar17 = fVar4;
        FUN_004096b0(local_38,pfVar13);
        uVar8 = FUN_00487750(puVar16,fVar17);
        puVar9 = (undefined4 *)FUN_00411f00(local_2c,uVar8);
        puVar11 = (undefined4 *)(iVar6 + (int)pfVar13);
        *puVar11 = *puVar9;
        puVar11[1] = puVar9[1];
        puVar11[2] = puVar9[2];
        if (*(char *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x2c) * 0x2c) != '\0') {
          if (DAT_00665908 == (char *)0x0) {
            iVar7 = FUN_00423d90(0x38);
            if (iVar7 == 0) {
              DAT_00665908 = (char *)0x0;
            }
            else {
              DAT_00665908 = (char *)FUN_004ccf70();
            }
          }
          pfVar10 = (float *)FUN_004dcaa0(local_20,local_d4);
          local_54 = *pfVar10 * fVar4;
          local_50 = pfVar10[1] * fVar4;
          pfVar1 = pfVar12 + -2;
          local_4c = pfVar10[2] * fVar4;
          local_48 = pfVar10[3] * fVar4;
          pfVar10 = (float *)FUN_004dca20(local_10,&local_54);
          *pfVar1 = *pfVar10;
          pfVar12[-1] = pfVar10[1];
          *pfVar12 = pfVar10[2];
          pfVar12[1] = pfVar10[3];
          iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 4 + *(int *)(param_1 + 0x2c) * 0x2c);
          if ((-1 < iVar7) && (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x28))) {
            iVar7 = iVar7 * 0xc;
            *pfVar1 = *(float *)(iVar7 + *(int *)(param_1 + 0x24)) * *pfVar1;
            pfVar12[-1] = *(float *)(iVar7 + 4 + *(int *)(param_1 + 0x24)) * pfVar12[-1];
            *pfVar12 = *(float *)(iVar7 + 8 + *(int *)(param_1 + 0x24)) * *pfVar12;
          }
        }
        local_d4 = local_d4 + 0x10;
        pfVar13 = pfVar13 + 3;
        pfVar12 = pfVar12 + 4;
        local_d0 = local_d0 - 1;
      } while (local_d0 != 0);
    }
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x18 + *(int *)(param_1 + 0x2c) * 0x2c) +
                      0xec);
    if (DAT_00665908 == (char *)0x0) {
      iVar6 = FUN_00423d90(0x38);
      if (iVar6 == 0) {
        DAT_00665908 = (char *)0x0;
      }
      else {
        DAT_00665908 = (char *)FUN_004ccf70();
      }
    }
    if (*DAT_00665908 != '\0') {
      (**(code **)(*piVar5 + 0x34))();
    }
    pbVar2 = (byte *)((int)piVar5 + 0x2e);
    *pbVar2 = *pbVar2 | 7;
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 8 + *(int *)(param_1 + 0x2c) * 0x2c) = 0;
  }
LAB_004dc9ed:
  uVar14 = *(int *)(param_1 + 0x2c) + 1;
  *(uint *)(param_1 + 0x2c) = uVar14;
  if (uVar14 == *(ushort *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


