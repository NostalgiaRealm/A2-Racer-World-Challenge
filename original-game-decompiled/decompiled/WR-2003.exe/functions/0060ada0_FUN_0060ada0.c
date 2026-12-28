
/* ==== FUN_0060ada0 @ 0060ada0 ==== 
 * signature: undefined FUN_0060ada0(void)
 * body: 0060ada0-0060b3c0
 */

void __thiscall FUN_0060ada0(int param_1,float *param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  char cVar4;
  ushort uVar5;
  float *pfVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  bool bVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  undefined4 unaff_EBX;
  uint uVar18;
  float *pfVar19;
  float *pfVar20;
  undefined4 *unaff_retaddr;
  float *local_7ac;
  int local_7a4;
  uint local_7a0;
  char acStack_740 [64];
  float local_700 [64];
  float local_600 [3];
  float local_5f4 [186];
  undefined1 auStack_30c [12];
  float local_300 [3];
  float local_2f4 [189];
  
  uVar5 = *(ushort *)(param_1 + 0xc);
  uVar16 = 0;
  bVar11 = true;
  bVar12 = true;
  if (uVar5 != 0) {
    pfVar6 = *(float **)(param_1 + 8);
    pfVar19 = local_700;
    pfVar17 = pfVar6;
    do {
      fVar8 = (*param_2 * *pfVar17 + pfVar17[1] * param_2[1] + pfVar17[2] * param_2[2]) - param_2[3]
      ;
      *pfVar19 = fVar8;
      if (fVar8 <= 0.001) {
        if (-0.001 <= fVar8) {
          acStack_740[uVar16] = '\0';
        }
        else {
          bVar11 = false;
          acStack_740[uVar16] = -1;
        }
      }
      else {
        bVar12 = false;
        acStack_740[uVar16] = '\x01';
      }
      uVar16 = uVar16 + 1;
      pfVar17 = pfVar17 + 3;
      pfVar19 = pfVar19 + 1;
    } while (uVar16 < uVar5);
    if (!bVar11) {
      if (bVar12) {
        *param_3 = 0;
        *param_4 = param_1;
        return;
      }
      local_7ac = local_5f4;
      local_7a4 = 0;
      local_7a0 = 0;
      pfVar19 = local_600;
      pfVar17 = local_300;
      pfVar20 = local_2f4;
      uVar16 = uVar5 - 1;
      do {
        uVar16 = uVar16 & 0xffff;
        if (acStack_740[uVar16] < '\0') {
LAB_0060af7e:
          if ((acStack_740[uVar16] == '\x01') &&
             (uVar18 = local_7a0 & 0xffff, acStack_740[uVar18] == -1)) {
            pfVar1 = pfVar6 + uVar18 * 3;
            fVar8 = local_700[uVar16] / (local_700[uVar16] - local_700[uVar18]);
            pfVar2 = pfVar6 + uVar16 * 3;
            fVar9 = (*pfVar1 - *pfVar2) * fVar8 + *pfVar2;
            fVar10 = (pfVar1[1] - pfVar2[1]) * fVar8 + pfVar2[1];
            fVar8 = fVar8 * (pfVar1[2] - pfVar2[2]) + pfVar2[2];
            *pfVar19 = fVar9;
            pfVar19[1] = fVar10;
            pfVar19[2] = fVar8;
            *pfVar17 = fVar9;
            pfVar17[1] = fVar10;
            pfVar17[2] = fVar8;
            *pfVar20 = *pfVar1;
            pfVar20[1] = pfVar1[1];
            local_7a4 = local_7a4 + 1;
            pfVar20[2] = pfVar1[2];
            local_7ac = local_7ac + 3;
            pfVar19 = pfVar19 + 3;
            pfVar20 = pfVar20 + 6;
            pfVar17 = pfVar17 + 6;
          }
          else if ((acStack_740[uVar16] == -1) &&
                  (uVar18 = local_7a0 & 0xffff, acStack_740[uVar18] == '\x01')) {
            pfVar20 = pfVar20 + 3;
            pfVar1 = pfVar6 + uVar18 * 3;
            fVar8 = local_700[uVar16] / (local_700[uVar16] - local_700[uVar18]);
            pfVar2 = pfVar6 + uVar16 * 3;
            fVar9 = (*pfVar1 - *pfVar2) * fVar8 + *pfVar2;
            fVar10 = (pfVar1[1] - pfVar2[1]) * fVar8 + pfVar2[1];
            fVar8 = fVar8 * (pfVar1[2] - pfVar2[2]) + pfVar2[2];
            *pfVar17 = fVar9;
            pfVar17[1] = fVar10;
            pfVar17[2] = fVar8;
            *pfVar19 = fVar9;
            pfVar19[1] = fVar10;
            pfVar19[2] = fVar8;
            *local_7ac = *pfVar1;
            local_7ac[1] = pfVar1[1];
            local_7ac[2] = pfVar1[2];
            local_7a4 = local_7a4 + 2;
            local_7ac = local_7ac + 6;
            pfVar17 = pfVar17 + 3;
            pfVar19 = pfVar19 + 6;
          }
          else {
            pfVar1 = pfVar6 + (local_7a0 & 0xffff) * 3;
            *pfVar17 = *pfVar1;
            pfVar17[1] = pfVar1[1];
            pfVar17[2] = pfVar1[2];
            pfVar20 = pfVar20 + 3;
            pfVar17 = pfVar17 + 3;
            if (acStack_740[local_7a0 & 0xffff] == '\0') {
              *pfVar19 = *pfVar1;
              pfVar19[1] = pfVar1[1];
              pfVar19[2] = pfVar1[2];
              local_7a4 = local_7a4 + 1;
              local_7ac = local_7ac + 3;
              pfVar19 = pfVar19 + 3;
            }
          }
        }
        else {
          cVar4 = acStack_740[local_7a0 & 0xffff];
          if (cVar4 < '\0') goto LAB_0060af7e;
          pfVar1 = pfVar6 + (local_7a0 & 0xffff) * 3;
          *pfVar19 = *pfVar1;
          pfVar19[1] = pfVar1[1];
          pfVar19[2] = pfVar1[2];
          local_7a4 = local_7a4 + 1;
          local_7ac = local_7ac + 3;
          pfVar19 = pfVar19 + 3;
          if (cVar4 == '\0') {
            *pfVar17 = *pfVar1;
            pfVar17[1] = pfVar1[1];
            pfVar20 = pfVar20 + 3;
            pfVar17[2] = pfVar1[2];
            pfVar17 = pfVar17 + 3;
          }
        }
        uVar18 = local_7a0 + 1;
        uVar16 = local_7a0;
        local_7a0 = uVar18;
        if (uVar5 <= uVar18) {
          if ((DAT_0067d8cc & 0xffff) <= DAT_0067d8d4) {
            DAT_0067d8d8 = 1;
            puVar13 = (undefined4 *)FUN_00423d90(0x20);
            if (puVar13 == (undefined4 *)0x0) {
              puVar13 = (undefined4 *)0x0;
            }
            else {
              puVar13[1] = 0;
              FUN_00591e60();
              *puVar13 = &PTR_FUN_006205e8;
            }
            uVar16 = (DAT_0067d8cc & 0xffff) + 1;
            if (DAT_0067d8cc >> 0x10 < uVar16) {
              uVar14 = FUN_00558420(uVar16);
              FUN_0048de20(uVar14);
            }
            puVar3 = (undefined4 *)(DAT_0067d8c8 + (DAT_0067d8cc & 0xffff) * 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = puVar13;
            }
            DAT_0067d8cc._0_2_ = (short)DAT_0067d8cc + 1;
            DAT_0067d8d8 = 0;
          }
          piVar7 = *(int **)(DAT_0067d8c8 + DAT_0067d8d4 * 4);
          DAT_0067d8d4 = DAT_0067d8d4 + 1;
          *param_3 = (int)piVar7;
          (**(code **)(*piVar7 + 4))(local_600,local_7a4,param_1 + 0x10);
          if ((DAT_0067d8cc & 0xffff) <= DAT_0067d8d4) {
            DAT_0067d8d8 = 1;
            puVar13 = (undefined4 *)FUN_00423d90(0x20);
            if (puVar13 == (undefined4 *)0x0) {
              puVar13 = (undefined4 *)0x0;
            }
            else {
              puVar13[1] = 0;
              FUN_00591e60();
              *puVar13 = &PTR_FUN_006205e8;
            }
            uVar16 = DAT_0067d8cc & 0xffff;
            if (DAT_0067d8cc >> 0x10 < uVar16 + 1) {
              uVar18 = uVar16;
              if (uVar16 < 2) {
                uVar18 = 1;
              }
              uVar15 = uVar16 + uVar18;
              if ((uint)DAT_0063fdc4 < uVar16 + uVar18) {
                uVar15 = (uint)DAT_0063fdc4;
              }
              FUN_0048de20(uVar15);
            }
            puVar3 = (undefined4 *)(DAT_0067d8c8 + (DAT_0067d8cc & 0xffff) * 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = puVar13;
            }
            DAT_0067d8cc._0_2_ = (short)DAT_0067d8cc + 1;
            DAT_0067d8d8 = 0;
          }
          piVar7 = *(int **)(DAT_0067d8c8 + DAT_0067d8d4 * 4);
          DAT_0067d8d4 = DAT_0067d8d4 + 1;
          *unaff_retaddr = piVar7;
          (**(code **)(*piVar7 + 4))(auStack_30c,unaff_EBX,param_1 + 0x10);
          return;
        }
      } while( true );
    }
  }
  *param_3 = param_1;
  *param_4 = 0;
  return;
}


