
/* ==== FUN_0060b3d0 @ 0060b3d0 ==== 
 * signature: undefined FUN_0060b3d0(void)
 * body: 0060b3d0-0060b793
 */

void __thiscall FUN_0060b3d0(int param_1,float *param_2,int *param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  ushort uVar10;
  float *pfVar11;
  int *piVar12;
  float fVar13;
  bool bVar14;
  bool bVar15;
  uint uVar16;
  undefined4 *puVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  float *pfVar21;
  int iVar22;
  float *pfVar23;
  uint local_490;
  char acStack_440 [64];
  float local_400 [64];
  float local_300 [3];
  float local_2f4 [189];
  
  uVar10 = *(ushort *)(param_1 + 0xc);
  uVar20 = 0;
  bVar14 = true;
  bVar15 = true;
  if (uVar10 != 0) {
    pfVar11 = *(float **)(param_1 + 8);
    pfVar21 = local_400;
    pfVar23 = pfVar11;
    do {
      fVar4 = (*pfVar23 * *param_2 + pfVar23[2] * param_2[2] + pfVar23[1] * param_2[1]) - param_2[3]
      ;
      *pfVar21 = fVar4;
      if (fVar4 <= 0.001) {
        if (-0.001 <= fVar4) {
          acStack_440[uVar20] = '\0';
        }
        else {
          bVar14 = false;
          acStack_440[uVar20] = -1;
        }
      }
      else {
        bVar15 = false;
        acStack_440[uVar20] = '\x01';
      }
      uVar20 = uVar20 + 1;
      pfVar23 = pfVar23 + 3;
      pfVar21 = pfVar21 + 1;
    } while (uVar20 < uVar10);
    if (!bVar14) {
      if (bVar15) {
        *param_3 = 0;
        return;
      }
      iVar22 = 0;
      local_490 = 0;
      pfVar21 = local_300;
      pfVar23 = local_2f4;
      uVar20 = uVar10 - 1;
      do {
        uVar20 = uVar20 & 0xffff;
        cVar9 = acStack_440[uVar20];
        if ((cVar9 < '\0') || (acStack_440[local_490 & 0xffff] < '\0')) {
          if ((cVar9 == '\x01') && (uVar16 = local_490 & 0xffff, acStack_440[uVar16] == -1)) {
            pfVar1 = pfVar11 + uVar16 * 3;
            fVar7 = local_400[uVar20] / (local_400[uVar20] - local_400[uVar16]);
            pfVar2 = pfVar11 + uVar20 * 3;
            fVar4 = pfVar1[1];
            fVar5 = pfVar2[1];
            fVar6 = pfVar2[1];
            fVar18 = fVar7 * (pfVar1[2] - pfVar2[2]) + pfVar2[2];
            *pfVar21 = (*pfVar1 - *pfVar2) * fVar7 + *pfVar2;
            pfVar21[1] = (fVar4 - fVar5) * fVar7 + fVar6;
            goto LAB_0060b689;
          }
          if ((cVar9 == -1) && (uVar16 = local_490 & 0xffff, acStack_440[uVar16] == '\x01')) {
            iVar22 = iVar22 + 2;
            pfVar1 = pfVar11 + uVar16 * 3;
            fVar13 = local_400[uVar20] / (local_400[uVar20] - local_400[uVar16]);
            pfVar2 = pfVar11 + uVar20 * 3;
            fVar4 = pfVar1[1];
            fVar5 = pfVar2[1];
            fVar6 = pfVar1[2];
            fVar18 = pfVar2[2];
            fVar7 = pfVar2[1];
            fVar8 = pfVar2[2];
            *pfVar21 = (*pfVar1 - *pfVar2) * fVar13 + *pfVar2;
            pfVar21[1] = (fVar4 - fVar5) * fVar13 + fVar7;
            pfVar21[2] = fVar13 * (fVar6 - fVar18) + fVar8;
            *pfVar23 = *pfVar1;
            pfVar23[1] = pfVar1[1];
            pfVar23[2] = pfVar1[2];
            pfVar21 = pfVar21 + 6;
            pfVar23 = pfVar23 + 6;
          }
          else if (acStack_440[local_490 & 0xffff] == '\0') goto LAB_0060b677;
        }
        else {
LAB_0060b677:
          pfVar1 = pfVar11 + (local_490 & 0xffff) * 3;
          *pfVar21 = *pfVar1;
          pfVar21[1] = pfVar1[1];
          fVar18 = pfVar1[2];
LAB_0060b689:
          iVar22 = iVar22 + 1;
          pfVar21[2] = fVar18;
          pfVar21 = pfVar21 + 3;
          pfVar23 = pfVar23 + 3;
        }
        uVar16 = local_490 + 1;
        uVar20 = local_490;
        local_490 = uVar16;
        if (uVar10 <= uVar16) {
          if ((DAT_0067d8cc & 0xffff) <= DAT_0067d8d4) {
            DAT_0067d8d8 = 1;
            puVar17 = (undefined4 *)FUN_00423d90(0x20);
            if (puVar17 == (undefined4 *)0x0) {
              puVar17 = (undefined4 *)0x0;
            }
            else {
              puVar17[1] = 0;
              FUN_00591e60();
              *puVar17 = &PTR_FUN_006205e8;
            }
            uVar20 = DAT_0067d8cc & 0xffff;
            if (DAT_0067d8cc >> 0x10 < uVar20 + 1) {
              uVar16 = uVar20;
              if (uVar20 < 2) {
                uVar16 = 1;
              }
              uVar19 = uVar20 + uVar16;
              if ((uint)DAT_0063fdc4 < uVar20 + uVar16) {
                uVar19 = (uint)DAT_0063fdc4;
              }
              FUN_0048de20(uVar19);
            }
            puVar3 = (undefined4 *)(DAT_0067d8c8 + (DAT_0067d8cc & 0xffff) * 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = puVar17;
            }
            DAT_0067d8cc._0_2_ = (short)DAT_0067d8cc + 1;
            DAT_0067d8d8 = 0;
          }
          piVar12 = *(int **)(DAT_0067d8c8 + DAT_0067d8d4 * 4);
          DAT_0067d8d4 = DAT_0067d8d4 + 1;
          *param_3 = (int)piVar12;
          (**(code **)(*piVar12 + 8))(local_300,iVar22);
          return;
        }
      } while( true );
    }
  }
  *param_3 = param_1;
  return;
}


