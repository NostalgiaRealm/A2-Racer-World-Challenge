
/* ==== FUN_004ea876 @ 004ea876 ==== 
 * signature: undefined FUN_004ea876(void)
 * body: 004ea876-004ea877
 */

void __thiscall
FUN_004ea876(undefined4 param_1,undefined4 param_2,float *param_3,int *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  char unaff_BL;
  uint uVar9;
  undefined4 *unaff_ESI;
  int iVar10;
  float10 fVar11;
  undefined4 *unaff_retaddr;
  undefined1 *puVar12;
  undefined1 *puVar13;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float *pfStack_d4;
  int iStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [12];
  undefined1 auStack_8 [8];
  
  *unaff_retaddr = *unaff_ESI;
  *(undefined1 *)(unaff_retaddr + 1) = *(undefined1 *)((int)unaff_ESI + 3);
  iVar6 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) * '\x02',(char)param_1));
  *(undefined1 *)((int)unaff_retaddr + 5) = *(undefined1 *)((int)unaff_ESI + 3);
  cRam90004ea5 = cRam90004ea5 + unaff_BL;
  uVar9 = (uint)*(ushort *)(param_4 + 1);
  if (*(char *)(iVar6 + 0xe1) == '\0') {
    if ((uVar9 != 0) && (1 < uVar9)) {
      fStack_c0 = (float)(uVar9 - 1);
      iVar10 = 0xc;
      do {
        pfVar4 = (float *)(*param_4 + iVar10);
        FUN_004fa7b0(*pfVar4 - pfVar4[-3],pfVar4[1] - pfVar4[-2],
                     *(float *)(*param_4 + 8 + iVar10) - pfVar4[-1]);
        fVar7 = fStack_c4;
        fVar3 = fStack_c8;
        fVar11 = (float10)FUN_00408710();
        if (fVar11 <= (float10)1e-06) {
          fStack_fc = 0.0;
          fStack_f8 = 0.0;
          fStack_f4 = 0.0;
        }
        else {
          fVar11 = (float10)1.0 / fVar11;
          fStack_fc = (float)((float10)fStack_cc * fVar11);
          fStack_f8 = (float)((float10)fVar3 * fVar11);
          fStack_f4 = (float)((float10)fVar7 * fVar11);
        }
        FUN_004fa7b0(fStack_f8 * param_5[2] - fStack_f4 * param_5[1],
                     fStack_f4 * *param_5 - fStack_fc * param_5[2],
                     fStack_fc * param_5[1] - fStack_f8 * *param_5);
        fVar3 = *(float *)(iVar6 + 0xd4);
        FUN_004fa7b0(fStack_f0 * fVar3,fStack_ec * fVar3,fStack_e8 * fVar3);
        FUN_004fa7b0(fStack_e4 + pfVar4[-3],fStack_e0 + pfVar4[-2],fStack_dc + pfVar4[-1]);
        *param_3 = fStack_a4;
        param_3[1] = fStack_a0;
        param_3[2] = fStack_9c;
        fVar3 = *(float *)(iVar6 + 0xd4);
        FUN_004fa7b0(fVar3 * fStack_f0,fStack_ec * fVar3,fStack_e8 * fVar3);
        pfVar4 = (float *)(*param_4 + -0xc + iVar10);
        FUN_004fa7b0(*pfVar4 - fStack_b0,pfVar4[1] - fStack_ac,
                     *(float *)(*param_4 + -4 + iVar10) - fStack_a8);
        param_3[3] = fStack_80;
        param_3[4] = fStack_7c;
        param_3[5] = fStack_78;
        if ((iVar10 == 0xc) || (*(char *)(iVar6 + 0xe0) == '\0')) {
          fVar3 = *(float *)(iVar6 + 0xd4);
          FUN_004fa7b0(fVar3 * fStack_f0,fStack_ec * fVar3,fStack_e8 * fVar3);
          pfVar4 = (float *)(*param_4 + iVar10);
          FUN_004fa7b0(fStack_98 + *pfVar4,fStack_94 + pfVar4[1],
                       fStack_90 + *(float *)(*param_4 + 8 + iVar10));
          param_3[6] = fStack_8c;
          param_3[7] = fStack_88;
          param_3[8] = fStack_84;
          fVar3 = *(float *)(iVar6 + 0xd4);
          FUN_004fa7b0(fVar3 * fStack_f0,fStack_ec * fVar3,fStack_e8 * fVar3);
          pfVar4 = (float *)(*param_4 + iVar10);
          FUN_004fa7b0(*pfVar4 - fStack_68,pfVar4[1] - fStack_64,
                       *(float *)(*param_4 + 8 + iVar10) - fStack_60);
          param_3[9] = fStack_74;
          param_3[10] = fStack_70;
          param_3[0xb] = fStack_6c;
        }
        else {
          fVar7 = 0.7 - ABS(fStack_b8 * fStack_f8 + fStack_b4 * fStack_f4 + fStack_bc * fStack_fc) *
                        0.7;
          FUN_004fa7b0(fStack_fc * fVar7,fStack_f8 * fVar7,fStack_f4 * fVar7);
          fVar3 = *(float *)(iVar6 + 0xd4);
          FUN_004fa7b0(fVar3 * fStack_f0,fStack_ec * fVar3,fStack_e8 * fVar3);
          puVar13 = auStack_5c;
          puVar12 = auStack_14;
          FUN_00411d90(auStack_38,auStack_50);
          pfVar4 = (float *)FUN_00411d90(puVar12,puVar13);
          param_3[6] = *pfVar4;
          param_3[7] = pfVar4[1];
          param_3[8] = pfVar4[2];
          FUN_004fa7b0(fStack_fc * fVar7,fStack_f8 * fVar7,fStack_f4 * fVar7);
          puVar13 = auStack_44;
          puVar12 = auStack_2c;
          uVar5 = FUN_00485660(auStack_20,*(undefined4 *)(iVar6 + 0xd4));
          FUN_00409570(auStack_8,uVar5);
          pfVar4 = (float *)FUN_00411d90(puVar12,puVar13);
          param_3[9] = *pfVar4;
          param_3[10] = pfVar4[1];
          param_3[0xb] = pfVar4[2];
        }
        fStack_b8 = fStack_f8;
        fStack_bc = fStack_fc;
        fStack_b4 = fStack_f4;
        param_3 = param_3 + 0xc;
        iVar10 = iVar10 + 0xc;
        fStack_c0 = (float)((int)fStack_c0 + -1);
      } while (fStack_c0 != 0.0);
    }
  }
  else if (uVar9 != 0) {
    iStack_d0 = uVar9 - 1;
    if (0 < iStack_d0) {
      iVar10 = 0;
      pfStack_d4 = param_3;
      do {
        iVar2 = *param_4;
        FUN_004fa7b0(*(float *)(iVar2 + 0xc + iVar10) - *(float *)(iVar2 + iVar10),
                     *(float *)(iVar2 + 0x10 + iVar10) - *(float *)(iVar2 + 4 + iVar10),
                     *(float *)(iVar2 + 0x14 + iVar10) - *(float *)(iVar2 + 8 + iVar10));
        FUN_004fa7b0(fStack_b8 * param_5[2] - fStack_b4 * param_5[1],
                     fStack_b4 * *param_5 - fStack_bc * param_5[2],
                     fStack_bc * param_5[1] - fStack_b8 * *param_5);
        fVar11 = (float10)FUN_00408710();
        fStack_c0 = (float)fVar11;
        if (fVar11 <= (float10)1e-06) {
          FUN_004fa7b0(0,0,0);
        }
        else {
          FUN_0040dc60(&fStack_cc,fStack_c0);
        }
        fVar3 = fStack_c4;
        fVar7 = fStack_cc;
        fVar8 = fStack_c8;
        if (0 < iVar10) {
          FUN_004fa7b0(fStack_fc + fStack_cc,fStack_c8 + fStack_f8,fStack_c4 + fStack_f4);
          FUN_004fa7b0(fStack_8c * 0.5,fStack_88 * 0.5,fStack_84 * 0.5);
          fVar3 = fStack_90;
          fVar7 = fStack_98;
          fVar8 = fStack_94;
        }
        fVar1 = *(float *)(iVar6 + 0xd4);
        FUN_004fa7b0(fVar7 * fVar1,fVar8 * fVar1,fVar3 * fVar1);
        FUN_004fa7b0(fStack_80 + *(float *)(iVar2 + iVar10),
                     fStack_7c + *(float *)(iVar2 + 4 + iVar10),
                     fStack_78 + *(float *)(iVar2 + 8 + iVar10));
        *pfStack_d4 = fStack_b0;
        pfStack_d4[1] = fStack_ac;
        pfStack_d4[2] = fStack_a8;
        fVar1 = *(float *)(iVar6 + 0xd4);
        FUN_004fa7b0(fVar1 * fVar7,fVar8 * fVar1,fVar3 * fVar1);
        pfVar4 = (float *)(*param_4 + iVar10);
        FUN_004fa7b0(*pfVar4 - fStack_a4,pfVar4[1] - fStack_a0,
                     *(float *)(*param_4 + 8 + iVar10) - fStack_9c);
        pfStack_d4[3] = fStack_e4;
        pfStack_d4[4] = fStack_e0;
        fStack_fc = fStack_cc;
        pfStack_d4[5] = fStack_dc;
        fStack_f8 = fStack_c8;
        fStack_f4 = fStack_c4;
        pfStack_d4 = pfStack_d4 + 6;
        iVar10 = iVar10 + 0xc;
        iStack_d0 = iStack_d0 + -1;
      } while (iStack_d0 != 0);
    }
    fVar3 = *(float *)(iVar6 + 0xd4);
    FUN_004fa7b0(fVar3 * fStack_fc,fStack_f8 * fVar3,fStack_f4 * fVar3);
    iVar10 = uVar9 * 0xc;
    pfVar4 = (float *)(iVar10 + -0xc + *param_4);
    FUN_004fa7b0(fStack_e4 + *pfVar4,fStack_e0 + pfVar4[1],
                 fStack_dc + *(float *)(iVar10 + -4 + *param_4));
    param_3[uVar9 * 6 + -6] = fStack_e4;
    param_3[uVar9 * 6 + -5] = fStack_e0;
    param_3[uVar9 * 6 + -4] = fStack_dc;
    fVar3 = *(float *)(iVar6 + 0xd4);
    FUN_004fa7b0(fVar3 * fStack_fc,fStack_f8 * fVar3,fStack_f4 * fVar3);
    pfVar4 = (float *)(iVar10 + -0xc + *param_4);
    FUN_004fa7b0(*pfVar4 - fStack_e4,pfVar4[1] - fStack_e0,
                 *(float *)(iVar10 + -4 + *param_4) - fStack_dc);
    param_3[uVar9 * 6 + -3] = fStack_e4;
    param_3[uVar9 * 6 + -2] = fStack_e0;
    param_3[uVar9 * 6 + -1] = fStack_dc;
    return;
  }
  return;
}


