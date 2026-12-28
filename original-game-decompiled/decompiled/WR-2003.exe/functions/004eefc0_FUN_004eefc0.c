
/* ==== FUN_004eefc0 @ 004eefc0 ==== 
 * signature: undefined FUN_004eefc0(void)
 * body: 004eefc0-004ef841
 */

void __thiscall FUN_004eefc0(int param_1,undefined4 *param_2,int *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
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
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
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
  
  uVar3 = (uint)*(ushort *)(param_3 + 1);
  if (*(char *)(param_1 + 0xe1) == '\0') {
    if ((uVar3 != 0) && (1 < *(ushort *)(param_3 + 1))) {
      local_e0 = uVar3 - 1;
      iVar8 = 0xc;
      do {
        pfVar4 = (float *)(*param_3 + iVar8);
        FUN_0040e7d0(*pfVar4 - pfVar4[-3],pfVar4[1] - pfVar4[-2],
                     *(float *)(*param_3 + 8 + iVar8) - pfVar4[-1]);
        fVar9 = (float10)FUN_00408830();
        if (fVar9 <= (float10)1e-06) {
          local_fc = 0.0;
          local_f8 = 0.0;
          local_f4 = 0.0;
        }
        else {
          fVar9 = (float10)1.0 / fVar9;
          local_fc = (float)((float10)local_d0 * fVar9);
          local_f8 = (float)((float10)local_cc * fVar9);
          local_f4 = (float)((float10)local_c8 * fVar9);
        }
        FUN_0040e7d0(local_f8 * param_4[2] - local_f4 * param_4[1],
                     local_f4 * *param_4 - local_fc * param_4[2],
                     local_fc * param_4[1] - local_f8 * *param_4);
        fVar7 = *(float *)(param_1 + 0xd4);
        FUN_0040e7d0(local_ec * fVar7,local_e8 * fVar7,local_e4 * fVar7);
        pfVar4 = (float *)(*param_3 + -0xc + iVar8);
        FUN_0040e7d0(local_dc + *pfVar4,local_d8 + pfVar4[1],
                     local_d4 + *(float *)(*param_3 + -4 + iVar8));
        *param_2 = local_84;
        param_2[1] = local_80;
        param_2[2] = local_7c;
        fVar7 = *(float *)(param_1 + 0xd4);
        FUN_0040e7d0(fVar7 * local_ec,local_e8 * fVar7,local_e4 * fVar7);
        pfVar4 = (float *)(*param_3 + -0xc + iVar8);
        FUN_0040e7d0(*pfVar4 - local_a8,pfVar4[1] - local_a4,
                     *(float *)(*param_3 + -4 + iVar8) - local_a0);
        param_2[3] = local_90;
        param_2[4] = local_8c;
        param_2[5] = local_88;
        if ((iVar8 == 0xc) || (*(char *)(param_1 + 0xe0) == '\0')) {
          fVar7 = *(float *)(param_1 + 0xd4);
          FUN_0040e7d0(fVar7 * local_ec,local_e8 * fVar7,local_e4 * fVar7);
          pfVar4 = (float *)(*param_3 + iVar8);
          FUN_0040e7d0(local_9c + *pfVar4,local_98 + pfVar4[1],
                       local_94 + *(float *)(*param_3 + 8 + iVar8));
          param_2[6] = local_c4;
          param_2[7] = local_c0;
          param_2[8] = local_bc;
          fVar7 = *(float *)(param_1 + 0xd4);
          FUN_0040e7d0(fVar7 * local_ec,local_e8 * fVar7,local_e4 * fVar7);
          pfVar4 = (float *)(*param_3 + iVar8);
          FUN_0040e7d0(*pfVar4 - local_6c,pfVar4[1] - local_68,
                       *(float *)(*param_3 + 8 + iVar8) - local_64);
          param_2[9] = local_78;
          param_2[10] = local_74;
          param_2[0xb] = local_70;
        }
        else {
          fVar1 = 0.7 - ABS(local_b4 * local_f8 + local_b0 * local_f4 + local_b8 * local_fc) * 0.7;
          FUN_0040e7d0(local_fc * fVar1,local_f8 * fVar1,local_f4 * fVar1);
          fVar7 = *(float *)(param_1 + 0xd4);
          FUN_0040e7d0(fVar7 * local_ec,local_e8 * fVar7,local_e4 * fVar7);
          puVar11 = local_54;
          puVar10 = local_3c;
          FUN_00411f00(local_18,local_60);
          pfVar4 = (float *)FUN_00411f00(puVar10,puVar11);
          param_2[6] = *pfVar4;
          param_2[7] = pfVar4[1];
          param_2[8] = pfVar4[2];
          FUN_0040e7d0(local_fc * fVar1,local_f8 * fVar1,local_f4 * fVar1);
          local_ac = (float)(*param_3 + iVar8);
          puVar11 = local_48;
          puVar10 = local_30;
          uVar5 = FUN_00487750(local_24,*(undefined4 *)(param_1 + 0xd4));
          FUN_004096b0(local_c,uVar5);
          puVar6 = (undefined4 *)FUN_00411f00(puVar10,puVar11);
          param_2[9] = *puVar6;
          param_2[10] = puVar6[1];
          param_2[0xb] = puVar6[2];
        }
        local_b4 = local_f8;
        local_b8 = local_fc;
        local_b0 = local_f4;
        param_2 = param_2 + 0xc;
        iVar8 = iVar8 + 0xc;
        local_e0 = local_e0 + -1;
      } while (local_e0 != 0);
    }
  }
  else if (uVar3 != 0) {
    local_f0 = uVar3 - 1;
    if (0 < local_f0) {
      iVar8 = 0;
      puVar6 = param_2;
      do {
        iVar2 = *param_3;
        FUN_0040e7d0(*(float *)(iVar2 + 0xc + iVar8) - *(float *)(iVar2 + iVar8),
                     *(float *)(iVar2 + 0x10 + iVar8) - *(float *)(iVar2 + 4 + iVar8),
                     *(float *)(iVar2 + 0x14 + iVar8) - *(float *)(iVar2 + 8 + iVar8));
        FUN_0040e7d0(local_b4 * param_4[2] - local_b0 * param_4[1],
                     local_b0 * *param_4 - local_b8 * param_4[2],
                     local_b8 * param_4[1] - local_b4 * *param_4);
        fVar9 = (float10)FUN_00408830();
        local_ac = (float)fVar9;
        if (fVar9 <= (float10)1e-06) {
          FUN_0040e7d0(0,0,0);
        }
        else {
          FUN_0040de60(&local_c4,local_ac);
        }
        if (iVar8 < 1) {
          local_ec = local_c4;
          local_e8 = local_c0;
          fVar7 = local_bc;
        }
        else {
          FUN_0040e7d0(local_fc + local_c4,local_c0 + local_f8,local_bc + local_f4);
          FUN_0040e7d0(local_9c * 0.5,local_98 * 0.5,local_94 * 0.5);
          local_ec = local_90;
          local_e8 = local_8c;
          fVar7 = local_88;
        }
        fVar1 = *(float *)(param_1 + 0xd4);
        FUN_0040e7d0(local_ec * fVar1,local_e8 * fVar1,fVar7 * fVar1);
        pfVar4 = (float *)(*param_3 + iVar8);
        FUN_0040e7d0(local_a8 + *pfVar4,local_a4 + pfVar4[1],
                     local_a0 + *(float *)(*param_3 + 8 + iVar8));
        *puVar6 = local_84;
        puVar6[1] = local_80;
        puVar6[2] = local_7c;
        fVar1 = *(float *)(param_1 + 0xd4);
        FUN_0040e7d0(fVar1 * local_ec,local_e8 * fVar1,fVar7 * fVar1);
        pfVar4 = (float *)(*param_3 + iVar8);
        FUN_0040e7d0(*pfVar4 - local_dc,pfVar4[1] - local_d8,
                     *(float *)(*param_3 + 8 + iVar8) - local_d4);
        puVar6[3] = local_d0;
        puVar6[4] = local_cc;
        local_fc = local_c4;
        puVar6[5] = local_c8;
        local_f8 = local_c0;
        local_f4 = local_bc;
        iVar8 = iVar8 + 0xc;
        puVar6 = puVar6 + 6;
        local_f0 = local_f0 + -1;
      } while (local_f0 != 0);
    }
    fVar7 = *(float *)(param_1 + 0xd4);
    FUN_0040e7d0(fVar7 * local_fc,local_f8 * fVar7,local_f4 * fVar7);
    iVar8 = uVar3 * 0xc;
    pfVar4 = (float *)(iVar8 + -0xc + *param_3);
    FUN_0040e7d0(local_d0 + *pfVar4,local_cc + pfVar4[1],
                 local_c8 + *(float *)(iVar8 + -4 + *param_3));
    param_2[uVar3 * 6 + -6] = local_dc;
    param_2[uVar3 * 6 + -5] = local_d8;
    param_2[uVar3 * 6 + -4] = local_d4;
    fVar7 = *(float *)(param_1 + 0xd4);
    FUN_0040e7d0(fVar7 * local_fc,local_f8 * fVar7,local_f4 * fVar7);
    pfVar4 = (float *)(iVar8 + -0xc + *param_3);
    FUN_0040e7d0(*pfVar4 - local_d0,pfVar4[1] - local_cc,
                 *(float *)(iVar8 + -4 + *param_3) - local_c8);
    param_2[uVar3 * 6 + -3] = local_dc;
    param_2[uVar3 * 6 + -2] = local_d8;
    param_2[uVar3 * 6 + -1] = local_d4;
    return;
  }
  return;
}


