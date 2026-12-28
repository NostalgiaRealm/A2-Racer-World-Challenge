
/* ==== FUN_004ea890 @ 004ea890 ==== 
 * signature: undefined FUN_004ea890(void)
 * body: 004ea890-004eb14a
 */

void __thiscall FUN_004ea890(int param_1,float *param_2,int *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float *local_d8;
  int local_d4;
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
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar8 = (uint)*(ushort *)(param_3 + 1);
  if (*(char *)(param_1 + 0xe1) == '\0') {
    if ((uVar8 != 0) && (1 < uVar8)) {
      local_c4 = (float)(uVar8 - 1);
      iVar9 = 0xc;
      do {
        pfVar4 = (float *)(*param_3 + iVar9);
        FUN_004fa7b0(*pfVar4 - pfVar4[-3],pfVar4[1] - pfVar4[-2],
                     *(float *)(*param_3 + 8 + iVar9) - pfVar4[-1]);
        fVar6 = local_c8;
        fVar3 = local_cc;
        fVar10 = (float10)FUN_00408710();
        if (fVar10 <= (float10)1e-06) {
          local_100 = 0.0;
          local_fc = 0.0;
          local_f8 = 0.0;
        }
        else {
          fVar10 = (float10)1.0 / fVar10;
          local_100 = (float)((float10)local_d0 * fVar10);
          local_fc = (float)((float10)fVar3 * fVar10);
          local_f8 = (float)((float10)fVar6 * fVar10);
        }
        FUN_004fa7b0(local_fc * param_4[2] - local_f8 * param_4[1],
                     local_f8 * *param_4 - local_100 * param_4[2],
                     local_100 * param_4[1] - local_fc * *param_4);
        fVar3 = *(float *)(param_1 + 0xd4);
        FUN_004fa7b0(local_f4 * fVar3,local_f0 * fVar3,local_ec * fVar3);
        FUN_004fa7b0(local_e8 + pfVar4[-3],local_e4 + pfVar4[-2],local_e0 + pfVar4[-1]);
        *param_2 = local_a8;
        param_2[1] = local_a4;
        param_2[2] = local_a0;
        fVar3 = *(float *)(param_1 + 0xd4);
        FUN_004fa7b0(fVar3 * local_f4,local_f0 * fVar3,local_ec * fVar3);
        pfVar4 = (float *)(*param_3 + -0xc + iVar9);
        FUN_004fa7b0(*pfVar4 - local_b4,pfVar4[1] - local_b0,
                     *(float *)(*param_3 + -4 + iVar9) - local_ac);
        param_2[3] = local_84;
        param_2[4] = local_80;
        param_2[5] = local_7c;
        if ((iVar9 == 0xc) || (*(char *)(param_1 + 0xe0) == '\0')) {
          fVar3 = *(float *)(param_1 + 0xd4);
          FUN_004fa7b0(fVar3 * local_f4,local_f0 * fVar3,local_ec * fVar3);
          pfVar4 = (float *)(*param_3 + iVar9);
          FUN_004fa7b0(local_9c + *pfVar4,local_98 + pfVar4[1],
                       local_94 + *(float *)(*param_3 + 8 + iVar9));
          param_2[6] = local_90;
          param_2[7] = local_8c;
          param_2[8] = local_88;
          fVar3 = *(float *)(param_1 + 0xd4);
          FUN_004fa7b0(fVar3 * local_f4,local_f0 * fVar3,local_ec * fVar3);
          pfVar4 = (float *)(*param_3 + iVar9);
          FUN_004fa7b0(*pfVar4 - local_6c,pfVar4[1] - local_68,
                       *(float *)(*param_3 + 8 + iVar9) - local_64);
          param_2[9] = local_78;
          param_2[10] = local_74;
          param_2[0xb] = local_70;
        }
        else {
          fVar6 = 0.7 - ABS(local_bc * local_fc + local_b8 * local_f8 + local_c0 * local_100) * 0.7;
          FUN_004fa7b0(local_100 * fVar6,local_fc * fVar6,local_f8 * fVar6);
          fVar3 = *(float *)(param_1 + 0xd4);
          FUN_004fa7b0(fVar3 * local_f4,local_f0 * fVar3,local_ec * fVar3);
          puVar12 = local_60;
          puVar11 = local_18;
          FUN_00411d90(local_3c,local_54);
          pfVar4 = (float *)FUN_00411d90(puVar11,puVar12);
          param_2[6] = *pfVar4;
          param_2[7] = pfVar4[1];
          param_2[8] = pfVar4[2];
          FUN_004fa7b0(local_100 * fVar6,local_fc * fVar6,local_f8 * fVar6);
          puVar12 = local_48;
          puVar11 = local_30;
          uVar5 = FUN_00485660(local_24,*(undefined4 *)(param_1 + 0xd4));
          FUN_00409570(local_c,uVar5);
          pfVar4 = (float *)FUN_00411d90(puVar11,puVar12);
          param_2[9] = *pfVar4;
          param_2[10] = pfVar4[1];
          param_2[0xb] = pfVar4[2];
        }
        local_bc = local_fc;
        local_c0 = local_100;
        local_b8 = local_f8;
        param_2 = param_2 + 0xc;
        iVar9 = iVar9 + 0xc;
        local_c4 = (float)((int)local_c4 + -1);
      } while (local_c4 != 0.0);
    }
  }
  else if (uVar8 != 0) {
    local_d4 = uVar8 - 1;
    if (0 < local_d4) {
      iVar9 = 0;
      local_d8 = param_2;
      do {
        iVar2 = *param_3;
        FUN_004fa7b0(*(float *)(iVar2 + 0xc + iVar9) - *(float *)(iVar2 + iVar9),
                     *(float *)(iVar2 + 0x10 + iVar9) - *(float *)(iVar2 + 4 + iVar9),
                     *(float *)(iVar2 + 0x14 + iVar9) - *(float *)(iVar2 + 8 + iVar9));
        FUN_004fa7b0(local_bc * param_4[2] - local_b8 * param_4[1],
                     local_b8 * *param_4 - local_c0 * param_4[2],
                     local_c0 * param_4[1] - local_bc * *param_4);
        fVar10 = (float10)FUN_00408710();
        local_c4 = (float)fVar10;
        if (fVar10 <= (float10)1e-06) {
          FUN_004fa7b0(0,0,0);
        }
        else {
          FUN_0040dc60(&local_d0,local_c4);
        }
        fVar3 = local_c8;
        fVar6 = local_d0;
        fVar7 = local_cc;
        if (0 < iVar9) {
          FUN_004fa7b0(local_100 + local_d0,local_cc + local_fc,local_c8 + local_f8);
          FUN_004fa7b0(local_90 * 0.5,local_8c * 0.5,local_88 * 0.5);
          fVar3 = local_94;
          fVar6 = local_9c;
          fVar7 = local_98;
        }
        fVar1 = *(float *)(param_1 + 0xd4);
        FUN_004fa7b0(fVar6 * fVar1,fVar7 * fVar1,fVar3 * fVar1);
        FUN_004fa7b0(local_84 + *(float *)(iVar2 + iVar9),local_80 + *(float *)(iVar2 + 4 + iVar9),
                     local_7c + *(float *)(iVar2 + 8 + iVar9));
        *local_d8 = local_b4;
        local_d8[1] = local_b0;
        local_d8[2] = local_ac;
        fVar1 = *(float *)(param_1 + 0xd4);
        FUN_004fa7b0(fVar1 * fVar6,fVar7 * fVar1,fVar3 * fVar1);
        pfVar4 = (float *)(*param_3 + iVar9);
        FUN_004fa7b0(*pfVar4 - local_a8,pfVar4[1] - local_a4,
                     *(float *)(*param_3 + 8 + iVar9) - local_a0);
        local_d8[3] = local_e8;
        local_d8[4] = local_e4;
        local_100 = local_d0;
        local_d8[5] = local_e0;
        local_fc = local_cc;
        local_f8 = local_c8;
        local_d8 = local_d8 + 6;
        iVar9 = iVar9 + 0xc;
        local_d4 = local_d4 + -1;
      } while (local_d4 != 0);
    }
    fVar3 = *(float *)(param_1 + 0xd4);
    FUN_004fa7b0(fVar3 * local_100,local_fc * fVar3,local_f8 * fVar3);
    iVar9 = uVar8 * 0xc;
    pfVar4 = (float *)(iVar9 + -0xc + *param_3);
    FUN_004fa7b0(local_e8 + *pfVar4,local_e4 + pfVar4[1],
                 local_e0 + *(float *)(iVar9 + -4 + *param_3));
    param_2[uVar8 * 6 + -6] = local_e8;
    param_2[uVar8 * 6 + -5] = local_e4;
    param_2[uVar8 * 6 + -4] = local_e0;
    fVar3 = *(float *)(param_1 + 0xd4);
    FUN_004fa7b0(fVar3 * local_100,local_fc * fVar3,local_f8 * fVar3);
    pfVar4 = (float *)(iVar9 + -0xc + *param_3);
    FUN_004fa7b0(*pfVar4 - local_e8,pfVar4[1] - local_e4,
                 *(float *)(iVar9 + -4 + *param_3) - local_e0);
    param_2[uVar8 * 6 + -3] = local_e8;
    param_2[uVar8 * 6 + -2] = local_e4;
    param_2[uVar8 * 6 + -1] = local_e0;
    return;
  }
  return;
}


