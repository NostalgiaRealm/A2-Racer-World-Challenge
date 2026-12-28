
/* ==== FUN_005fea10 @ 005fea10 ==== 
 * signature: undefined FUN_005fea10(void)
 * body: 005fea10-005fefca
 */

void __thiscall FUN_005fea10(int param_1,float *param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  char cVar3;
  ushort uVar4;
  float *pfVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  bool bVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  uint uVar18;
  undefined4 unaff_EBP;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  undefined4 *unaff_retaddr;
  int local_7a4;
  float *local_7a0;
  uint local_79c;
  char acStack_740 [64];
  float afStack_700 [64];
  float local_600 [3];
  float local_5f4 [186];
  undefined1 auStack_30c [12];
  float local_300 [3];
  float local_2f4 [189];
  
  uVar4 = *(ushort *)(param_1 + 0xc);
  uVar15 = (uint)uVar4;
  uVar16 = 0;
  bVar10 = true;
  bVar11 = true;
  if (uVar15 != 0) {
    pfVar5 = *(float **)(param_1 + 8);
    pfVar17 = pfVar5;
    do {
      fVar7 = (*param_2 * *pfVar17 + pfVar17[1] * param_2[1] + pfVar17[2] * param_2[2]) - param_2[3]
      ;
      afStack_700[uVar16] = fVar7;
      if (fVar7 <= 0.001) {
        if (-0.001 <= fVar7) {
          acStack_740[uVar16] = '\0';
        }
        else {
          bVar10 = false;
          acStack_740[uVar16] = -1;
        }
      }
      else {
        bVar11 = false;
        acStack_740[uVar16] = '\x01';
      }
      uVar16 = uVar16 + 1;
      pfVar17 = pfVar17 + 3;
    } while (uVar16 < uVar15);
    if (!bVar10) {
      if (bVar11) {
        *param_3 = 0;
        *param_4 = param_1;
        return;
      }
      local_7a0 = local_2f4;
      local_7a4 = 0;
      local_79c = 0;
      pfVar17 = local_600;
      pfVar19 = local_5f4;
      uVar16 = uVar4 - 1;
      pfVar20 = local_300;
      do {
        uVar16 = uVar16 & 0xffff;
        if (acStack_740[uVar16] < '\0') {
LAB_005febcf:
          if ((acStack_740[uVar16] == '\x01') &&
             (uVar18 = local_79c & 0xffff, acStack_740[uVar18] == -1)) {
            pfVar19 = pfVar19 + 3;
            pfVar21 = pfVar5 + uVar18 * 3;
            fVar7 = afStack_700[uVar16] / (afStack_700[uVar16] - afStack_700[uVar18]);
            pfVar12 = pfVar5 + uVar16 * 3;
            fVar9 = (*pfVar21 - *pfVar12) * fVar7 + *pfVar12;
            fVar8 = (pfVar21[1] - pfVar12[1]) * fVar7 + pfVar12[1];
            fVar7 = (pfVar21[2] - pfVar12[2]) * fVar7 + pfVar12[2];
            *pfVar17 = fVar9;
            pfVar17[1] = fVar8;
            pfVar17[2] = fVar7;
            *pfVar20 = fVar9;
            pfVar20[1] = fVar8;
            pfVar20[2] = fVar7;
            *local_7a0 = *pfVar21;
            local_7a0[1] = pfVar21[1];
            local_7a4 = local_7a4 + 1;
            local_7a0[2] = pfVar21[2];
            pfVar17 = pfVar17 + 3;
            pfVar21 = pfVar20 + 6;
            pfVar12 = local_7a0 + 6;
          }
          else {
            if ((acStack_740[uVar16] == -1) &&
               (uVar18 = local_79c & 0xffff, acStack_740[uVar18] == '\x01')) {
              pfVar21 = pfVar5 + uVar18 * 3;
              fVar7 = afStack_700[uVar16] / (afStack_700[uVar16] - afStack_700[uVar18]);
              pfVar12 = pfVar5 + uVar16 * 3;
              fVar9 = (*pfVar21 - *pfVar12) * fVar7 + *pfVar12;
              fVar8 = (pfVar21[1] - pfVar12[1]) * fVar7 + pfVar12[1];
              fVar7 = (pfVar21[2] - pfVar12[2]) * fVar7 + pfVar12[2];
              *pfVar20 = fVar9;
              pfVar20[1] = fVar8;
              pfVar20[2] = fVar7;
              *pfVar17 = fVar9;
              pfVar17[1] = fVar8;
              pfVar17[2] = fVar7;
              *pfVar19 = *pfVar21;
              pfVar19[1] = pfVar21[1];
              pfVar19[2] = pfVar21[2];
              local_7a4 = local_7a4 + 2;
              pfVar19 = pfVar19 + 6;
              pfVar17 = pfVar17 + 6;
            }
            else {
              pfVar21 = pfVar20 + 3;
              pfVar1 = pfVar5 + (local_79c & 0xffff) * 3;
              *pfVar20 = *pfVar1;
              pfVar20[1] = pfVar1[1];
              pfVar20[2] = pfVar1[2];
              pfVar12 = local_7a0 + 3;
              if (acStack_740[local_79c & 0xffff] != '\0') goto LAB_005fee14;
              *pfVar17 = *pfVar1;
              pfVar17[1] = pfVar1[1];
              local_7a4 = local_7a4 + 1;
              pfVar19 = pfVar19 + 3;
              pfVar17[2] = pfVar1[2];
              pfVar17 = pfVar17 + 3;
            }
            local_7a0 = local_7a0 + 3;
            pfVar21 = pfVar20 + 3;
            pfVar12 = local_7a0;
          }
        }
        else {
          cVar3 = acStack_740[local_79c & 0xffff];
          if (cVar3 < '\0') goto LAB_005febcf;
          pfVar1 = pfVar5 + (local_79c & 0xffff) * 3;
          *pfVar17 = *pfVar1;
          pfVar17[1] = pfVar1[1];
          pfVar17[2] = pfVar1[2];
          local_7a4 = local_7a4 + 1;
          pfVar19 = pfVar19 + 3;
          pfVar17 = pfVar17 + 3;
          pfVar21 = pfVar20;
          pfVar12 = local_7a0;
          if (cVar3 == '\0') {
            *pfVar20 = *pfVar1;
            pfVar20[1] = pfVar1[1];
            pfVar20[2] = pfVar1[2];
            pfVar21 = pfVar20 + 3;
            pfVar12 = local_7a0 + 3;
          }
        }
LAB_005fee14:
        local_7a0 = pfVar12;
        uVar18 = local_79c + 1;
        uVar16 = local_79c;
        pfVar20 = pfVar21;
        local_79c = uVar18;
        if (uVar15 <= uVar18) {
          if (DAT_0066f214 <= DAT_0066f21c) {
            DAT_0066f220 = 1;
            puVar13 = (undefined4 *)thunk_FUN_00479a60(0x20);
            if (puVar13 == (undefined4 *)0x0) {
              puVar13 = (undefined4 *)0x0;
            }
            else {
              puVar13[1] = 0;
              FUN_0058b200();
              *puVar13 = &PTR_FUN_00614710;
            }
            if ((uint)DAT_0066f216 < DAT_0066f214 + 1) {
              uVar14 = FUN_004bf5f0(DAT_0066f214 + 1);
              FUN_0048bc30(uVar14);
            }
            puVar2 = (undefined4 *)(DAT_0066f210 + (uint)DAT_0066f214 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = puVar13;
            }
            DAT_0066f214 = DAT_0066f214 + 1;
            DAT_0066f220 = 0;
          }
          piVar6 = *(int **)(DAT_0066f210 + DAT_0066f21c * 4);
          DAT_0066f21c = DAT_0066f21c + 1;
          *param_3 = (int)piVar6;
          (**(code **)(*piVar6 + 4))(local_600,local_7a4,param_1 + 0x10);
          if (DAT_0066f214 <= DAT_0066f21c) {
            DAT_0066f220 = 1;
            puVar13 = (undefined4 *)thunk_FUN_00479a60(0x20);
            if (puVar13 == (undefined4 *)0x0) {
              puVar13 = (undefined4 *)0x0;
            }
            else {
              puVar13[1] = 0;
              FUN_0058b200();
              *puVar13 = &PTR_FUN_00614710;
            }
            uVar16 = (uint)DAT_0066f214;
            if ((uint)DAT_0066f216 < uVar16 + 1) {
              uVar15 = uVar16;
              if (uVar16 < 2) {
                uVar15 = 1;
              }
              uVar18 = uVar16 + uVar15;
              if ((uint)DAT_00631b00 < uVar16 + uVar15) {
                uVar18 = (uint)DAT_00631b00;
              }
              FUN_0048bc30(uVar18);
            }
            puVar2 = (undefined4 *)(DAT_0066f210 + (uint)DAT_0066f214 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = puVar13;
            }
            DAT_0066f214 = DAT_0066f214 + 1;
            DAT_0066f220 = 0;
          }
          piVar6 = *(int **)(DAT_0066f210 + DAT_0066f21c * 4);
          DAT_0066f21c = DAT_0066f21c + 1;
          *unaff_retaddr = piVar6;
          (**(code **)(*piVar6 + 4))(auStack_30c,unaff_EBP,param_1 + 0x10);
          return;
        }
      } while( true );
    }
  }
  *param_3 = param_1;
  *param_4 = 0;
  return;
}


