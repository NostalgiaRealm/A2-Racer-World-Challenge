
/* ==== FUN_004f4700 @ 004f4700 ==== 
 * signature: undefined FUN_004f4700(void)
 * body: 004f4700-004f4cc3
 */

void __thiscall FUN_004f4700(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iStack_d8;
  float fStack_d4;
  uint uStack_d0;
  int local_cc;
  float fStack_c8;
  float fStack_bc;
  int local_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_1c;
  float fStack_18;
  float fStack_c;
  
  pfVar15 = (float *)param_2[3];
  local_90 = DAT_00658460;
  pfVar13 = (float *)param_2[1];
  local_8c = DAT_00658464;
  puVar16 = (undefined4 *)param_2[2];
  local_88 = DAT_00658468;
  local_ac = 0;
  local_84 = param_1;
  if (*(short *)(param_1 + 0x9c) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x98) + local_ac * 4);
      iVar2 = *(int *)(iVar1 + 0x8c);
      if ((iVar2 != 0) && (uVar14 = (uint)*(ushort *)(iVar2 + 0x14), 1 < uVar14)) {
        (**(code **)*param_2)(uVar14);
        iVar3 = *(int *)(iVar2 + 0xc);
        FUN_004f1f70(&fStack_a8,param_3,iVar1);
        iVar8 = uVar14 - 1;
        fVar5 = *(float *)(iVar1 + 0x70) / *(float *)(iVar1 + 0x74);
        pfVar9 = (float *)(*(short *)(*(int *)(iVar1 + 0x84) + 0x14) * 0x10 +
                          *(int *)(*(int *)(*(int *)(iVar1 + 0x84) + 0x1c) + 0x14));
        fVar6 = 1.0 - fVar5;
        pfVar10 = (float *)FUN_004f1f60();
        CRect::CRect((CRect *)&fStack_80,0,0,0,0);
        fStack_80 = fVar6 * *pfVar9 + fVar5 * *pfVar10;
        fStack_7c = fVar6 * pfVar9[1] + fVar5 * pfVar10[1];
        fStack_78 = fVar6 * pfVar9[2] + fVar5 * pfVar10[2];
        fStack_c8 = *(float *)(iVar3 + 0x24);
        fStack_74 = fVar6 * pfVar9[3] + fVar5 * pfVar10[3];
        fStack_44 = 1.0 / (float)iVar8;
        fStack_bc = *(float *)(iVar3 + 0x2c);
        fStack_38 = (*(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x24)) *
                    (fVar6 * *(float *)(iVar1 + 0x7c) + fVar5 * *(float *)(iVar1 + 0x80)) * 0.5 *
                    fStack_44;
        iVar4 = *(int *)(*(int *)(*(int *)(iVar2 + 0x18) + 0x1c) + 0x14);
        iVar11 = *(short *)(*(int *)(iVar2 + 0x18) + 0x14) * 0x20;
        uStack_64 = *(undefined4 *)(iVar11 + 8 + iVar4);
        puVar12 = (undefined4 *)(iVar11 + iVar4);
        uStack_54 = *puVar12;
        fStack_3c = (*(float *)(iVar3 + 0x28) - *(float *)(iVar3 + 0x2c)) * fStack_44;
        local_cc = 0;
        fStack_d4 = (float)puVar12[5];
        fStack_44 = ((float)puVar12[1] - fStack_d4) * fStack_44;
        param_1 = local_84;
        if (uVar14 != 0) {
          iStack_d8 = 0;
          pfVar9 = pfVar13;
          do {
            uStack_40 = CONCAT31(uStack_40._1_3_,local_cc == iVar8);
            if (local_cc == iVar8) {
              pfVar10 = (float *)(iVar1 + 0x20);
            }
            else {
              pfVar10 = (float *)(*(int *)(iVar2 + 0x10) + 4 + iStack_d8);
              if (local_cc + 1 == iVar8) {
                pfVar13 = (float *)(iVar1 + 0x20);
              }
              else {
                pfVar13 = (float *)(*(int *)(iVar2 + 0x10) + 0x14 + iStack_d8);
              }
              fVar5 = *pfVar13 - *pfVar10;
              fStack_6c = pfVar13[1] - pfVar10[1];
              fStack_68 = pfVar13[2] - pfVar10[2];
              fVar6 = SQRT(fStack_68 * fStack_68 + fVar5 * fVar5 + fStack_6c * fStack_6c);
              if (fVar6 <= 1e-06) {
                fVar5 = 0.0;
                fVar7 = 0.0;
                fVar6 = 0.0;
              }
              else {
                fVar6 = 1.0 / fVar6;
                fVar5 = fVar5 * fVar6;
                fVar7 = fStack_6c * fVar6;
                fVar6 = fStack_68 * fVar6;
              }
              uStack_d0 = (uint)(0.99999 <=
                                fStack_a8 * fVar5 + fStack_a0 * fVar6 + fStack_a4 * fVar7);
              if (ABS((float)uStack_d0) == 0.0) {
                fStack_9c = fStack_a0 * fVar7 - fStack_a4 * fVar6;
                fStack_98 = fStack_a8 * fVar6 - fStack_a0 * fVar5;
                fStack_94 = fStack_a4 * fVar5 - fVar7 * fStack_a8;
                fVar5 = SQRT(fStack_9c * fStack_9c + fStack_94 * fStack_94 + fStack_98 * fStack_98);
                if (fVar5 <= 1e-06) {
                  FUN_004fa7b0(0,0,0);
                }
                else {
                  FUN_0040dc60(&fStack_34,fVar5);
                }
                local_8c = fStack_30;
                local_90 = fStack_34;
                local_88 = fStack_2c;
              }
            }
            fStack_18 = local_90 * fStack_c8;
            fStack_50 = fStack_18 + *pfVar10;
            fStack_4c = local_8c * fStack_c8 + pfVar10[1];
            fStack_48 = local_88 * fStack_c8 + pfVar10[2];
            *pfVar9 = fStack_50;
            pfVar9[1] = fStack_4c;
            pfVar9[2] = fStack_48;
            pfVar13 = pfVar9 + 6;
            fStack_60 = *pfVar10 - fStack_18;
            fStack_5c = pfVar10[1] - local_8c * fStack_c8;
            fStack_58 = pfVar10[2];
            pfVar9[3] = fStack_60;
            fStack_58 = fStack_58 - local_88 * fStack_c8;
            pfVar9[4] = fStack_5c;
            pfVar9[5] = fStack_58;
            fStack_1c = fStack_74 * *(float *)(iStack_d8 + *(int *)(iVar2 + 0x10)) * fStack_bc;
            *pfVar15 = fStack_80;
            pfVar15[1] = fStack_7c;
            pfVar15[2] = fStack_78;
            pfVar15[3] = fStack_1c;
            pfVar15[4] = fStack_80;
            pfVar15[5] = fStack_7c;
            pfVar15[6] = fStack_78;
            pfVar15[7] = fStack_1c;
            pfVar15 = pfVar15 + 8;
            *puVar16 = uStack_54;
            puVar16[1] = fStack_d4;
            puVar16[2] = uStack_64;
            puVar16[3] = fStack_d4;
            puVar16 = puVar16 + 4;
            fStack_c = fStack_18;
            (**(code **)(*param_2 + 4))(uStack_40);
            fStack_c8 = fStack_38 + fStack_c8;
            local_cc = local_cc + 1;
            iStack_d8 = iStack_d8 + 0x10;
            fStack_bc = fStack_3c + fStack_bc;
            fStack_d4 = fStack_44 + fStack_d4;
            param_1 = local_84;
            pfVar9 = pfVar13;
          } while (local_cc < (int)uVar14);
        }
      }
      local_ac = local_ac + 1;
    } while (local_ac < (int)(uint)*(ushort *)(param_1 + 0x9c));
  }
  return;
}


