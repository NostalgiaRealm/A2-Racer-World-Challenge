
/* ==== FUN_005fefd0 @ 005fefd0 ==== 
 * signature: undefined FUN_005fefd0(void)
 * body: 005fefd0-005ff38a
 */

void __thiscall FUN_005fefd0(int param_1,float *param_2,int *param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  ushort uVar11;
  float *pfVar12;
  int *piVar13;
  float fVar14;
  bool bVar15;
  uint uVar16;
  undefined4 *puVar17;
  bool bVar18;
  uint uVar19;
  uint uVar20;
  float *pfVar21;
  int iVar22;
  float *pfVar23;
  uint local_494;
  char acStack_440 [64];
  float afStack_400 [64];
  float local_300 [3];
  float local_2f4 [189];
  
  uVar11 = *(ushort *)(param_1 + 0xc);
  uVar19 = (uint)uVar11;
  bVar18 = true;
  uVar20 = 0;
  bVar15 = true;
  if (uVar19 != 0) {
    pfVar12 = *(float **)(param_1 + 8);
    pfVar21 = pfVar12;
    do {
      fVar4 = (*pfVar21 * *param_2 + pfVar21[2] * param_2[2] + pfVar21[1] * param_2[1]) - param_2[3]
      ;
      afStack_400[uVar20] = fVar4;
      if (fVar4 <= 0.001) {
        if (-0.001 <= fVar4) {
          acStack_440[uVar20] = '\0';
        }
        else {
          bVar18 = false;
          acStack_440[uVar20] = -1;
        }
      }
      else {
        bVar15 = false;
        acStack_440[uVar20] = '\x01';
      }
      uVar20 = uVar20 + 1;
      pfVar21 = pfVar21 + 3;
    } while (uVar20 < uVar19);
    if (!bVar18) {
      if (bVar15) {
        *param_3 = 0;
        return;
      }
      iVar22 = 0;
      local_494 = 0;
      pfVar21 = local_300;
      pfVar23 = local_2f4;
      uVar20 = uVar11 - 1;
      do {
        uVar20 = uVar20 & 0xffff;
        cVar10 = acStack_440[uVar20];
        if ((cVar10 < '\0') || (acStack_440[local_494 & 0xffff] < '\0')) {
          if ((cVar10 == '\x01') && (uVar16 = local_494 & 0xffff, acStack_440[uVar16] == -1)) {
            pfVar1 = pfVar12 + uVar16 * 3;
            fVar14 = afStack_400[uVar20] / (afStack_400[uVar20] - afStack_400[uVar16]);
            pfVar2 = pfVar12 + uVar20 * 3;
            fVar4 = pfVar1[1];
            fVar5 = pfVar2[1];
            fVar6 = pfVar1[2];
            fVar7 = pfVar2[2];
            fVar8 = pfVar2[1];
            fVar9 = pfVar2[2];
            *pfVar21 = (*pfVar1 - *pfVar2) * fVar14 + *pfVar2;
            pfVar21[1] = (fVar4 - fVar5) * fVar14 + fVar8;
            pfVar21[2] = (fVar6 - fVar7) * fVar14 + fVar9;
            goto LAB_005ff295;
          }
          if ((cVar10 == -1) && (uVar16 = local_494 & 0xffff, acStack_440[uVar16] == '\x01')) {
            iVar22 = iVar22 + 2;
            pfVar1 = pfVar12 + uVar16 * 3;
            fVar14 = afStack_400[uVar20] / (afStack_400[uVar20] - afStack_400[uVar16]);
            pfVar2 = pfVar12 + uVar20 * 3;
            fVar4 = pfVar1[1];
            fVar5 = pfVar2[1];
            fVar6 = pfVar1[2];
            fVar7 = pfVar2[2];
            fVar8 = pfVar2[1];
            fVar9 = pfVar2[2];
            *pfVar21 = (*pfVar1 - *pfVar2) * fVar14 + *pfVar2;
            pfVar21[1] = (fVar4 - fVar5) * fVar14 + fVar8;
            pfVar21[2] = (fVar6 - fVar7) * fVar14 + fVar9;
            *pfVar23 = *pfVar1;
            pfVar23[1] = pfVar1[1];
            pfVar23[2] = pfVar1[2];
            pfVar21 = pfVar21 + 6;
            pfVar23 = pfVar23 + 6;
          }
          else if (acStack_440[local_494 & 0xffff] == '\0') {
            pfVar1 = pfVar12 + (local_494 & 0xffff) * 3;
            *pfVar21 = *pfVar1;
            pfVar21[1] = pfVar1[1];
            pfVar21[2] = pfVar1[2];
            goto LAB_005ff295;
          }
        }
        else {
          pfVar1 = pfVar12 + (local_494 & 0xffff) * 3;
          *pfVar21 = *pfVar1;
          pfVar21[1] = pfVar1[1];
          pfVar21[2] = pfVar1[2];
LAB_005ff295:
          iVar22 = iVar22 + 1;
          pfVar21 = pfVar21 + 3;
          pfVar23 = pfVar23 + 3;
        }
        uVar16 = local_494 + 1;
        uVar20 = local_494;
        local_494 = uVar16;
        if (uVar19 <= uVar16) {
          if (DAT_0066f214 <= DAT_0066f21c) {
            DAT_0066f220 = 1;
            puVar17 = (undefined4 *)thunk_FUN_00479a60(0x20);
            if (puVar17 == (undefined4 *)0x0) {
              puVar17 = (undefined4 *)0x0;
            }
            else {
              puVar17[1] = 0;
              FUN_0058b200();
              *puVar17 = &PTR_FUN_00614710;
            }
            uVar20 = (uint)DAT_0066f214;
            if ((uint)DAT_0066f216 < uVar20 + 1) {
              uVar19 = uVar20;
              if (uVar20 < 2) {
                uVar19 = 1;
              }
              uVar16 = uVar20 + uVar19;
              if ((uint)DAT_00631b00 < uVar20 + uVar19) {
                uVar16 = (uint)DAT_00631b00;
              }
              FUN_0048bc30(uVar16);
            }
            puVar3 = (undefined4 *)(DAT_0066f210 + (uint)DAT_0066f214 * 4);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = puVar17;
            }
            DAT_0066f214 = DAT_0066f214 + 1;
            DAT_0066f220 = 0;
          }
          piVar13 = *(int **)(DAT_0066f210 + DAT_0066f21c * 4);
          DAT_0066f21c = DAT_0066f21c + 1;
          *param_3 = (int)piVar13;
          (**(code **)(*piVar13 + 8))(local_300,iVar22);
          return;
        }
      } while( true );
    }
  }
  *param_3 = param_1;
  return;
}


