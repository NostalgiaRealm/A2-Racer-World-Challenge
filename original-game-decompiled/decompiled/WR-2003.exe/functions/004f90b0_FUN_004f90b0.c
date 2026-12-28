
/* ==== FUN_004f90b0 @ 004f90b0 ==== 
 * signature: undefined FUN_004f90b0(void)
 * body: 004f90b0-004f9284;004f9286-004f9668
 */

void __thiscall FUN_004f90b0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  uint uStack_d8;
  int iStack_d4;
  float fStack_d0;
  int iStack_cc;
  float fStack_c8;
  float fStack_bc;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  int local_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_4;
  
  local_a0 = DAT_00666a88;
  local_9c = DAT_00666a8c;
  pfVar12 = (float *)param_2[3];
  pfVar9 = (float *)param_2[1];
  local_98 = DAT_00666a90;
  puVar14 = (undefined4 *)param_2[2];
  local_a4 = 0;
  local_4c = param_1;
  if (*(short *)(param_1 + 0x9c) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(local_4c + 0x98) + local_a4 * 4);
      iVar2 = *(int *)(iVar1 + 0x8c);
      if ((iVar2 != 0) && (uVar10 = (uint)*(ushort *)(iVar2 + 0x14), 1 < *(ushort *)(iVar2 + 0x14)))
      {
        (**(code **)*param_2)(uVar10);
        FUN_004f6800(&fStack_b0,param_3,iVar1);
        iVar11 = uVar10 - 1;
        fVar4 = (float)iVar11;
        fVar5 = *(float *)(iVar1 + 0x70) / *(float *)(iVar1 + 0x74);
        pfVar13 = (float *)(*(short *)(*(int *)(iVar1 + 0x84) + 0x14) * 0x10 +
                           *(int *)(*(int *)(*(int *)(iVar1 + 0x84) + 0x1c) + 0x14));
        fVar6 = 1.0 - fVar5;
        pfVar7 = (float *)FUN_004f67f0();
        CRect::CRect((CRect *)&fStack_94,0,0,0,0);
        fStack_94 = fVar6 * *pfVar13 + fVar5 * *pfVar7;
        fStack_90 = fVar6 * pfVar13[1] + fVar5 * pfVar7[1];
        fStack_8c = fVar6 * pfVar13[2] + fVar5 * pfVar7[2];
        iVar3 = *(int *)(iVar2 + 0xc);
        fStack_c8 = *(float *)(iVar3 + 0x24);
        fStack_88 = fVar6 * pfVar13[3] + fVar5 * pfVar7[3];
        fStack_48 = ((*(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x24)) *
                    (fVar6 * *(float *)(iVar1 + 0x7c) + fVar5 * *(float *)(iVar1 + 0x80)) * 0.5) /
                    fVar4;
        fStack_bc = *(float *)(iVar3 + 0x2c);
        fStack_54 = (*(float *)(iVar3 + 0x28) - *(float *)(iVar3 + 0x2c)) / fVar4;
        puVar8 = (undefined4 *)
                 (*(short *)(*(int *)(iVar2 + 0x18) + 0x14) * 0x20 +
                 *(int *)(*(int *)(*(int *)(iVar2 + 0x18) + 0x1c) + 0x14));
        uStack_50 = puVar8[2];
        uStack_44 = *puVar8;
        iStack_cc = 0;
        fStack_d0 = (float)puVar8[5];
        fStack_5c = ((float)puVar8[1] - fStack_d0) / fVar4;
        if (uVar10 != 0) {
          iStack_d4 = 0;
          pfVar7 = pfVar9;
          do {
            uStack_78 = CONCAT31(uStack_78._1_3_,iStack_cc == iVar11);
            if (iStack_cc == iVar11) {
              pfVar13 = (float *)(iVar1 + 0x20);
            }
            else {
              pfVar13 = (float *)(*(int *)(iVar2 + 0x10) + 4 + iStack_d4);
              if (iStack_cc + 1 == iVar11) {
                pfVar9 = (float *)(iVar1 + 0x20);
              }
              else {
                pfVar9 = (float *)(*(int *)(iVar2 + 0x10) + 0x14 + iStack_d4);
              }
              fVar4 = *pfVar9 - *pfVar13;
              fStack_3c = pfVar9[1] - pfVar13[1];
              fStack_38 = pfVar9[2] - pfVar13[2];
              fVar5 = SQRT(fStack_3c * fStack_3c + fStack_38 * fStack_38 + fVar4 * fVar4);
              if (fVar5 <= 1e-06) {
                fVar4 = 0.0;
                fVar6 = 0.0;
                fVar5 = 0.0;
              }
              else {
                fVar5 = 1.0 / fVar5;
                fVar4 = fVar4 * fVar5;
                fVar6 = fStack_3c * fVar5;
                fVar5 = fStack_38 * fVar5;
              }
              uStack_d8 = (uint)(0.99999 <=
                                fStack_b0 * fVar4 + fStack_a8 * fVar5 + fStack_ac * fVar6);
              if (ABS((float)uStack_d8) == 0.0) {
                fStack_84 = fStack_a8 * fVar6 - fStack_ac * fVar5;
                fStack_80 = fStack_b0 * fVar5 - fStack_a8 * fVar4;
                fStack_7c = fStack_ac * fVar4 - fVar6 * fStack_b0;
                fVar4 = SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_84 * fStack_84);
                if (fVar4 <= 1e-06) {
                  FUN_0040e7d0(0,0,0);
                }
                else {
                  FUN_0040de60(&fStack_34,fVar4);
                }
                local_9c = fStack_30;
                local_a0 = fStack_34;
                local_98 = fStack_2c;
              }
            }
            fStack_24 = local_9c * fStack_c8;
            fStack_58 = local_98 * fStack_c8;
            fStack_74 = local_a0 * fStack_c8 + *pfVar13;
            fStack_70 = fStack_24 + pfVar13[1];
            fStack_6c = fStack_58 + pfVar13[2];
            *pfVar7 = fStack_74;
            pfVar7[1] = fStack_70;
            pfVar7[2] = fStack_6c;
            fStack_68 = *pfVar13 - local_a0 * fStack_c8;
            fStack_64 = pfVar13[1] - fStack_24;
            pfVar9 = pfVar7 + 6;
            fStack_60 = pfVar13[2] - fStack_58;
            pfVar7[3] = fStack_68;
            pfVar7[4] = fStack_64;
            pfVar7[5] = fStack_60;
            fStack_4 = fStack_88 * *(float *)(*(int *)(iVar2 + 0x10) + iStack_d4) * fStack_bc;
            *pfVar12 = fStack_94;
            pfVar12[1] = fStack_90;
            pfVar12[2] = fStack_8c;
            pfVar12[3] = fStack_4;
            pfVar12[4] = fStack_94;
            pfVar12[5] = fStack_90;
            pfVar12[6] = fStack_8c;
            pfVar12[7] = fStack_4;
            pfVar12 = pfVar12 + 8;
            *puVar14 = uStack_44;
            puVar14[1] = fStack_d0;
            puVar14[2] = uStack_50;
            puVar14[3] = fStack_d0;
            puVar14 = puVar14 + 4;
            fStack_20 = fStack_58;
            fStack_18 = fStack_24;
            fStack_14 = fStack_58;
            (**(code **)(*param_2 + 4))(uStack_78);
            fStack_c8 = fStack_48 + fStack_c8;
            iStack_cc = iStack_cc + 1;
            iStack_d4 = iStack_d4 + 0x10;
            fStack_bc = fStack_54 + fStack_bc;
            fStack_d0 = fStack_5c + fStack_d0;
            pfVar7 = pfVar9;
          } while (iStack_cc < (int)uVar10);
        }
      }
      local_a4 = local_a4 + 1;
    } while (local_a4 < (int)(uint)*(ushort *)(local_4c + 0x9c));
  }
  return;
}


