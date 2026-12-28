
/* ==== FUN_004d83f0 @ 004d83f0 ==== 
 * signature: undefined FUN_004d83f0(void)
 * body: 004d83f0-004d8954
 */

void __thiscall FUN_004d83f0(int param_1,float param_2)

{
  byte *pbVar1;
  char *pcVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float10 fVar16;
  undefined1 *puVar17;
  float fVar18;
  int local_d8;
  uint local_d4;
  int local_d0;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_54;
  float local_50;
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (*(char *)(*(int *)(param_1 + 0x2c) * 0x2c + 8 + *(int *)(param_1 + 0x1c)) != '\0') {
    iVar5 = FUN_004cbd30();
    if ((0.0 < *(float *)(iVar5 + 0x14)) && (param_2 != -1.0)) {
      fVar3 = param_2 - *(float *)(iVar5 + 0x18);
      if (0.0 <= fVar3) {
        if (fVar3 <= *(float *)(iVar5 + 0x14)) goto LAB_004d8933;
        *(float *)(iVar5 + 0x18) = param_2;
      }
      else {
        *(float *)(iVar5 + 0x18) = param_2;
      }
    }
    pfVar15 = *(float **)
               (*(int *)(*(int *)(*(int *)(param_1 + 0x2c) * 0x2c + 0x10 + *(int *)(param_1 + 0x1c))
                        + 0xec) + 0x1c);
    FUN_004cbd30();
    pcVar2 = (char *)(*(int *)(param_1 + 0x2c) * 0x2c + *(int *)(param_1 + 0x1c));
    iVar5 = *(int *)(*(int *)(*(int *)(pcVar2 + 0x18) + 0xec) + 0x1c);
    local_d4 = (uint)*(ushort *)(*(int *)(*(int *)(pcVar2 + 0x10) + 0xec) + 8);
    local_d8 = local_d0;
    if (*pcVar2 != '\0') {
      local_d8 = *(int *)(*(int *)(*(int *)(pcVar2 + 0x10) + 0xec) + 0x24);
      if (DAT_0065739c == (char *)0x0) {
        iVar6 = thunk_FUN_00479a60(0x38);
        if (iVar6 == 0) {
          DAT_0065739c = (char *)0x0;
        }
        else {
          DAT_0065739c = (char *)FUN_004c91d0();
        }
      }
      local_d0 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2c) * 0x2c + 0x18 +
                                           *(int *)(param_1 + 0x1c)) + 0xec) + 0x24);
    }
    if (local_d4 != 0) {
      iVar5 = iVar5 - (int)pfVar15;
      pfVar14 = (float *)(local_d0 + 8);
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x2c) * 0x2c + 0x18 + *(int *)(param_1 + 0x1c));
        local_78 = *(float *)(iVar6 + 0x50) + *pfVar15;
        local_74 = pfVar15[1] + *(float *)(iVar6 + 0x54);
        local_70 = pfVar15[2] + *(float *)(iVar6 + 0x58);
        fVar16 = (float10)FUN_004d82a0(&local_78);
        fVar3 = (float)fVar16;
        if (DAT_0065739c == (char *)0x0) {
          iVar7 = thunk_FUN_00479a60(0x38);
          if (iVar7 == 0) {
            DAT_0065739c = (char *)0x0;
          }
          else {
            DAT_0065739c = (char *)FUN_004c91d0();
          }
        }
        if (DAT_0065739c[9] == '\0') {
          local_54 = pfVar15[2] - *(float *)(iVar6 + 0x58);
          local_50 = (*pfVar15 - *(float *)(iVar6 + 0x50)) * 0.9;
        }
        puVar17 = local_2c;
        fVar18 = fVar3;
        FUN_00409570(local_44,pfVar15);
        uVar8 = FUN_00485660(puVar17,fVar18);
        puVar9 = (undefined4 *)FUN_00411d90(local_38,uVar8);
        puVar12 = (undefined4 *)(iVar5 + (int)pfVar15);
        *puVar12 = *puVar9;
        puVar12[1] = puVar9[1];
        puVar12[2] = puVar9[2];
        if (*(char *)(*(int *)(param_1 + 0x2c) * 0x2c + *(int *)(param_1 + 0x1c)) != '\0') {
          if (DAT_0065739c == (char *)0x0) {
            iVar6 = thunk_FUN_00479a60(0x38);
            if (iVar6 == 0) {
              DAT_0065739c = (char *)0x0;
            }
            else {
              DAT_0065739c = (char *)FUN_004c91d0();
            }
          }
          pfVar10 = (float *)FUN_004d89e0(local_20,local_d8);
          local_6c = *pfVar10 * fVar3;
          local_68 = pfVar10[1] * fVar3;
          local_64 = pfVar10[2] * fVar3;
          local_60 = pfVar10[3] * fVar3;
          pfVar11 = (float *)FUN_004d8960(local_10,&local_6c);
          pfVar10 = pfVar14 + -2;
          *pfVar10 = *pfVar11;
          pfVar14[-1] = pfVar11[1];
          *pfVar14 = pfVar11[2];
          pfVar14[1] = pfVar11[3];
          iVar6 = *(int *)(*(int *)(param_1 + 0x2c) * 0x2c + 4 + *(int *)(param_1 + 0x1c));
          if ((-1 < iVar6) && (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x28))) {
            iVar6 = iVar6 * 0xc;
            *pfVar10 = *(float *)(iVar6 + *(int *)(param_1 + 0x24)) * *pfVar10;
            pfVar14[-1] = *(float *)(iVar6 + 4 + *(int *)(param_1 + 0x24)) * pfVar14[-1];
            *pfVar14 = *(float *)(iVar6 + 8 + *(int *)(param_1 + 0x24)) * *pfVar14;
          }
        }
        local_d8 = local_d8 + 0x10;
        pfVar15 = pfVar15 + 3;
        pfVar14 = pfVar14 + 4;
        local_d4 = local_d4 - 1;
      } while (local_d4 != 0);
    }
    piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x2c) * 0x2c + 0x18 + *(int *)(param_1 + 0x1c)) +
                      0xec);
    if (DAT_0065739c == (char *)0x0) {
      iVar5 = thunk_FUN_00479a60(0x38);
      if (iVar5 == 0) {
        DAT_0065739c = (char *)0x0;
      }
      else {
        DAT_0065739c = (char *)FUN_004c91d0();
      }
    }
    if (*DAT_0065739c != '\0') {
      (**(code **)(*piVar4 + 0x34))();
    }
    pbVar1 = (byte *)((int)piVar4 + 0x2e);
    *pbVar1 = *pbVar1 | 7;
    *(undefined1 *)(*(int *)(param_1 + 0x2c) * 0x2c + 8 + *(int *)(param_1 + 0x1c)) = 0;
  }
LAB_004d8933:
  uVar13 = *(int *)(param_1 + 0x2c) + 1;
  *(uint *)(param_1 + 0x2c) = uVar13;
  if (uVar13 == *(ushort *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


