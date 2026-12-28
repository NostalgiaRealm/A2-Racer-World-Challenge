
/* ==== FUN_00408840 @ 00408840 ==== 
 * signature: undefined FUN_00408840(void)
 * body: 00408840-00408d94
 */

void __thiscall FUN_00408840(int param_1,int param_2)

{
  float *pfVar1;
  short sVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  char cVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int local_104;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_ac;
  undefined4 local_a8 [11];
  float local_7c;
  float local_70;
  float local_64;
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    *(undefined4 *)(param_1 + 0xa8) = DAT_00658938;
    pfVar1 = (float *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0xac) = DAT_0065893c;
    *(undefined4 *)(param_1 + 0xb0) = DAT_00658940;
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x38);
    cVar9 = FUN_0040a5b0(param_1 + 0x38,pfVar1,uVar3);
    if (cVar9 == '\0') {
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
    }
    else {
      iVar14 = *(int *)(*(int *)(param_1 + 0x60) + 8);
      if ((*(uint *)(iVar14 + 8) >> 3 & 1) == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar14 + 0x6c);
      }
      fVar4 = *(float *)(iVar13 + 0x50);
      fVar5 = *(float *)(iVar13 + 0x54);
      fVar6 = *(float *)(iVar13 + 0x58);
      if ((*(uint *)(iVar14 + 8) >> 3 & 1) == 0) {
        iVar14 = 0;
      }
      else {
        iVar14 = *(int *)(iVar14 + 0x6c);
      }
      local_f0 = *(float *)(iVar14 + 0x30);
      local_ec = *(float *)(iVar14 + 0x3c);
      local_e8 = SQRT(local_f0 * local_f0 + local_ec * local_ec);
      if (local_e8 <= 1e-06) {
        local_f0 = 0.0;
        local_ec = 0.0;
        local_e8 = 0.0;
      }
      else {
        local_e8 = 1.0 / local_e8;
        local_f0 = local_f0 * local_e8;
        local_ec = local_ec * local_e8;
        local_e8 = local_e8 * 0.0;
      }
      puVar11 = (undefined4 *)FUN_0054b2a0(local_24,&local_f0);
      sVar2 = *(short *)(param_1 + 0x68);
      puVar15 = local_a8;
      for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
        *puVar15 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar15 = puVar15 + 1;
      }
      local_104 = 0;
      if (sVar2 != 0) {
        do {
          if (*(int *)(param_1 + 0x70) < 0) {
            iVar14 = __ftol();
            fVar7 = *(float *)(param_1 + 0xec);
            pfVar12 = (float *)FUN_005ad5b0(local_3c,*(int *)(param_1 + 100) + iVar14 * 0xc);
            local_64 = fVar7 * pfVar12[2];
            fVar8 = *(float *)(param_1 + 0xec);
            local_e4 = fVar4 + fVar7 * *pfVar12;
            local_e0 = fVar5 + fVar7 * pfVar12[1];
            local_dc = fVar6 + local_64;
            pfVar12 = (float *)FUN_005ad5b0(local_60,*(int *)(param_1 + 100) +
                                                     (*(int *)(param_1 + 0x6c) + iVar14) * 0xc);
            local_70 = fVar8 * pfVar12[2];
            iVar14 = param_1 + 0x38;
            local_d8 = fVar8 * *pfVar12 + fVar4;
            local_d4 = fVar5 + fVar8 * pfVar12[1];
            local_d0 = fVar6 + local_70;
            cVar9 = FUN_0040a5b0(iVar14,&local_e4,uVar3);
            cVar10 = FUN_0040a5b0(iVar14,&local_d8,uVar3);
            if (cVar9 != '\0') {
LAB_00408bf1:
              *(undefined4 *)(param_1 + 0x70) = 0;
              goto LAB_00408bf8;
            }
            iVar13 = *(int *)(param_1 + 0x6c);
            if (cVar10 == '\0') {
              fVar7 = *(float *)(param_1 + 0xec);
              pfVar12 = (float *)FUN_005ad5b0(local_48,*(int *)(param_1 + 100) + -0xc + iVar13 * 0xc
                                             );
              local_ac = fVar7 * pfVar12[2];
              local_e4 = fVar7 * *pfVar12 + fVar4;
              local_e0 = fVar5 + fVar7 * pfVar12[1];
              fVar7 = *(float *)(param_1 + 0xec);
              local_dc = fVar6 + local_ac;
              local_c0 = local_e4;
              local_bc = local_e0;
              local_b8 = local_dc;
              pfVar12 = (float *)FUN_005ad5b0(local_30,*(int *)(param_1 + 100) + -0xc +
                                                       *(int *)(param_1 + 0x6c) * 0x18);
              local_7c = fVar7 * pfVar12[2];
              local_d8 = fVar7 * *pfVar12 + fVar4;
              local_d4 = fVar5 + fVar7 * pfVar12[1];
              local_d0 = fVar6 + local_7c;
              cVar9 = FUN_0040a5b0(iVar14,&local_e4,uVar3);
              cVar10 = FUN_0040a5b0(iVar14,&local_d8,uVar3);
              if ((cVar9 != '\0') || (cVar10 == '\0')) goto LAB_00408bf1;
              iVar13 = *(int *)(param_1 + 0x6c);
            }
            *(int *)(param_1 + 0x70) = iVar13;
            iVar14 = local_104;
            if (-1 < iVar13) goto LAB_00408bf8;
          }
          else {
LAB_00408bf8:
            iVar14 = (*(int *)(param_1 + 0x70) + local_104) % (int)(uint)*(ushort *)(param_1 + 0x68)
            ;
          }
          pfVar12 = (float *)FUN_005ad5b0(local_54,*(int *)(param_1 + 100) + iVar14 * 0xc);
          local_c4 = fVar6 + pfVar12[2];
          local_c8 = fVar5 + pfVar12[1];
          local_cc = fVar4 + *pfVar12;
          cVar9 = FUN_0040a5b0(param_1 + 0x38,&local_cc,uVar3);
          if (cVar9 == '\0') {
            *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
            *(undefined4 *)(param_1 + 200) = 0x3f800000;
            *(float *)(param_1 + 0xa8) = local_cc - *pfVar1;
            *(float *)(param_1 + 0xac) = local_c8 - *(float *)(param_1 + 0x54);
            *(float *)(param_1 + 0xb0) = local_c4 - *(float *)(param_1 + 0x58);
            break;
          }
          local_104 = local_104 + 1;
        } while (local_104 < (int)(uint)*(ushort *)(param_1 + 0x68));
      }
    }
    fVar4 = *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x7c);
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    fVar7 = fVar4 * *(float *)(param_1 + 0xa8);
    pfVar12 = (float *)(param_1 + 0x9c);
    fVar6 = fVar4 * *(float *)(param_1 + 0xac);
    fVar5 = fVar4 * *(float *)(param_1 + 0xb0);
    fVar4 = 1.0 - fVar4;
    FUN_004fa7b0(fVar4 * *pfVar12 + fVar7,fVar4 * *(float *)(param_1 + 0xa0) + fVar6,
                 fVar4 * *(float *)(param_1 + 0xa4) + fVar5);
    *pfVar12 = fVar7;
    *(float *)(param_1 + 0xa0) = fVar6;
    *(float *)(param_1 + 0xa4) = fVar5;
    *pfVar1 = *pfVar12 + *pfVar1;
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x58);
  }
  return;
}


