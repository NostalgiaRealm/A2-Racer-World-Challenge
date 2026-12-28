
/* ==== FUN_00408960 @ 00408960 ==== 
 * signature: undefined FUN_00408960(void)
 * body: 00408960-00408ed4
 */

void __thiscall FUN_00408960(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  char cVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  undefined4 *puVar14;
  float local_f4;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  undefined4 local_84 [9];
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    *(undefined4 *)(param_1 + 0xa8) = DAT_00666fb8;
    pfVar1 = (float *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0xac) = DAT_00666fbc;
    *(undefined4 *)(param_1 + 0xb0) = DAT_00666fc0;
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x38);
    cVar8 = FUN_0040a700(param_1 + 0x38,pfVar1,uVar2);
    if (cVar8 == '\0') {
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
    }
    else {
      iVar13 = *(int *)(*(int *)(param_1 + 0x60) + 8);
      if ((*(uint *)(iVar13 + 8) >> 3 & 1) == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(iVar13 + 0x6c);
      }
      fVar3 = *(float *)(iVar11 + 0x50);
      fVar4 = *(float *)(iVar11 + 0x54);
      fVar5 = *(float *)(iVar11 + 0x58);
      if ((*(uint *)(iVar13 + 8) >> 3 & 1) == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar13 + 0x6c);
      }
      local_e4 = *(float *)(iVar13 + 0x30);
      local_e0 = *(float *)(iVar13 + 0x3c);
      fVar6 = SQRT(local_e0 * local_e0 + local_e4 * local_e4);
      if (fVar6 <= 1e-06) {
        local_e4 = 0.0;
        local_e0 = 0.0;
      }
      else {
        fVar6 = 1.0 / fVar6;
        local_e4 = fVar6 * local_e4;
        local_e0 = local_e0 * fVar6;
      }
      local_dc = 0;
      puVar10 = (undefined4 *)FUN_00550b20(local_24,&local_e4);
      puVar14 = local_84;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar14 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      }
      iVar13 = 0;
      if (*(short *)(param_1 + 0x68) != 0) {
        do {
          if (*(int *)(param_1 + 0x70) < 0) {
            iVar11 = __ftol();
            fVar6 = *(float *)(param_1 + 0xec);
            pfVar12 = (float *)FUN_005b5030(local_3c,*(int *)(param_1 + 100) + iVar11 * 0xc);
            local_98 = fVar6 * pfVar12[1];
            local_94 = fVar6 * pfVar12[2];
            fVar7 = *(float *)(param_1 + 0xec);
            local_d8 = fVar3 + fVar6 * *pfVar12;
            local_d4 = fVar4 + local_98;
            local_d0 = fVar5 + local_94;
            pfVar12 = (float *)FUN_005b5030(local_60,*(int *)(param_1 + 100) +
                                                     (*(int *)(param_1 + 0x6c) + iVar11) * 0xc);
            local_8c = fVar7 * pfVar12[1];
            iVar11 = param_1 + 0x38;
            local_88 = fVar7 * pfVar12[2];
            local_cc = fVar7 * *pfVar12 + fVar3;
            local_c8 = fVar4 + local_8c;
            local_c4 = fVar5 + local_88;
            cVar8 = FUN_0040a700(iVar11,&local_d8,uVar2);
            cVar9 = FUN_0040a700(iVar11,&local_cc,uVar2);
            if (cVar8 == '\0') {
              if (cVar9 == '\0') {
                fVar6 = *(float *)(param_1 + 0xec);
                pfVar12 = (float *)FUN_005b5030(local_48,*(int *)(param_1 + 100) + -0xc +
                                                         *(int *)(param_1 + 0x6c) * 0xc);
                local_a4 = fVar6 * pfVar12[1];
                local_a0 = fVar6 * pfVar12[2];
                local_d8 = fVar6 * *pfVar12 + fVar3;
                local_d4 = fVar4 + local_a4;
                fVar6 = *(float *)(param_1 + 0xec);
                local_d0 = fVar5 + local_a0;
                local_b4 = local_d8;
                local_b0 = local_d4;
                local_ac = local_d0;
                pfVar12 = (float *)FUN_005b5030(local_30,*(int *)(param_1 + 100) + -0xc +
                                                         *(int *)(param_1 + 0x6c) * 0x18);
                local_f4 = fVar6 * pfVar12[2];
                local_cc = fVar6 * *pfVar12 + fVar3;
                local_c8 = fVar4 + fVar6 * pfVar12[1];
                local_c4 = fVar5 + local_f4;
                cVar8 = FUN_0040a700(iVar11,&local_d8,uVar2);
                cVar9 = FUN_0040a700(iVar11,&local_cc,uVar2);
                if ((cVar8 != '\0') || (cVar9 == '\0')) goto LAB_00408d22;
                *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
              }
              else {
                *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
              }
            }
            else {
LAB_00408d22:
              *(undefined4 *)(param_1 + 0x70) = 0;
            }
          }
          iVar11 = iVar13;
          if (-1 < *(int *)(param_1 + 0x70)) {
            iVar11 = (*(int *)(param_1 + 0x70) + iVar13) % (int)(uint)*(ushort *)(param_1 + 0x68);
          }
          pfVar12 = (float *)FUN_005b5030(local_54,*(int *)(param_1 + 100) + iVar11 * 0xc);
          local_b8 = fVar5 + pfVar12[2];
          local_bc = fVar4 + pfVar12[1];
          local_c0 = fVar3 + *pfVar12;
          cVar8 = FUN_0040a700(param_1 + 0x38,&local_c0,uVar2);
          if (cVar8 == '\0') {
            *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
            *(undefined4 *)(param_1 + 200) = 0x3f800000;
            *(float *)(param_1 + 0xa8) = local_c0 - *pfVar1;
            *(float *)(param_1 + 0xac) = local_bc - *(float *)(param_1 + 0x54);
            *(float *)(param_1 + 0xb0) = local_b8 - *(float *)(param_1 + 0x58);
            break;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)(uint)*(ushort *)(param_1 + 0x68));
      }
    }
    fVar3 = *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x7c);
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    pfVar12 = (float *)(param_1 + 0x9c);
    fVar5 = 1.0 - fVar3;
    fVar4 = *pfVar12;
    fVar6 = fVar5 * *(float *)(param_1 + 0xa0);
    FUN_0040e7d0(fVar5 * fVar4 + fVar3 * *(float *)(param_1 + 0xa8),
                 fVar6 + fVar3 * *(float *)(param_1 + 0xac),
                 fVar5 * *(float *)(param_1 + 0xa4) + fVar3 * *(float *)(param_1 + 0xb0));
    *pfVar12 = fVar5 * fVar4;
    *(float *)(param_1 + 0xa0) = fVar6;
    *(float *)(param_1 + 0xa4) = local_f4;
    *pfVar1 = *pfVar12 + *pfVar1;
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x58);
  }
  return;
}


