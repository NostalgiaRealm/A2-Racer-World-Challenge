
/* ==== FUN_0044f940 @ 0044f940 ==== 
 * signature: undefined FUN_0044f940(void)
 * body: 0044f940-0044fad8
 */

uint __thiscall FUN_0044f940(int param_1,int param_2)

{
  float *pfVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  undefined2 uVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint local_28;
  
  uVar9 = FUN_005884f0(param_2);
  if (((((char)uVar9 != '\0') && (uVar9 = *(uint *)(param_1 + 8), uVar9 == *(uint *)(param_2 + 8)))
      && (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    iVar16 = 0;
    local_28 = 0;
    uVar14 = 0;
    if (uVar9 != 0) {
      do {
        uVar14 = *(uint *)(*(int *)(param_1 + 0x10) + 4 + iVar16);
        uVar9 = *(int *)(param_1 + 0x10) + iVar16;
        if ((uVar14 != *(uint *)(*(int *)(param_2 + 0x10) + 4 + iVar16)) ||
           (uVar9 = *(uint *)(uVar9 + 8), uVar9 != *(uint *)(*(int *)(param_2 + 0x10) + iVar16 + 8))
           ) goto LAB_0044facd;
        pcVar2 = *(code **)(&DAT_00655790 + uVar9 * 4);
        uVar15 = 0;
        if (uVar14 != 0) {
          do {
            if (uVar15 < *(uint *)(*(int *)(param_2 + 0x10) + 4 + iVar16)) {
              iVar12 = *(int *)(*(int *)(param_2 + 0x10) + iVar16 + 0xc);
              iVar12 = *(int *)(iVar12 + 4) * uVar15 + iVar12;
            }
            else {
              iVar12 = 0;
            }
            if (uVar15 < *(uint *)(*(int *)(param_1 + 0x10) + 4 + iVar16)) {
              iVar10 = *(int *)(*(int *)(param_1 + 0x10) + iVar16 + 0xc);
              iVar10 = *(int *)(iVar10 + 4) * uVar15 + iVar10;
            }
            else {
              iVar10 = 0;
            }
            uVar9 = (*pcVar2)(iVar10,iVar12);
            if ((char)uVar9 == '\0') goto LAB_0044facd;
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar14);
        }
        uVar14 = 0;
        if (*(uint *)(param_1 + 0xc) != 0) {
          pfVar13 = *(float **)(iVar16 + *(int *)(param_1 + 0x10));
          iVar12 = *(int *)(iVar16 + *(int *)(param_2 + 0x10)) - (int)pfVar13;
          do {
            pfVar1 = (float *)(iVar12 + (int)pfVar13);
            fVar3 = *pfVar1;
            fVar4 = pfVar1[1];
            fVar5 = pfVar1[2];
            fVar6 = *pfVar13;
            fVar7 = pfVar13[1];
            fVar8 = pfVar13[2];
            uVar11 = (undefined2)((uint)fVar8 >> 0x10);
            uVar9 = CONCAT22(uVar11,(ushort)(fVar6 < fVar3) << 8 |
                                    (ushort)(NAN(fVar6) || NAN(fVar3)) << 10 |
                                    (ushort)(fVar6 == fVar3) << 0xe);
            if (((fVar6 != fVar3) ||
                (uVar9 = CONCAT22(uVar11,(ushort)(fVar7 < fVar4) << 8 |
                                         (ushort)(NAN(fVar7) || NAN(fVar4)) << 10 |
                                         (ushort)(fVar7 == fVar4) << 0xe), fVar7 != fVar4)) ||
               (uVar9 = CONCAT22(uVar11,(ushort)(fVar8 < fVar5) << 8 |
                                        (ushort)(NAN(fVar8) || NAN(fVar5)) << 10 |
                                        (ushort)(fVar8 == fVar5) << 0xe), fVar8 != fVar5))
            goto LAB_0044facd;
            uVar14 = uVar14 + 1;
            pfVar13 = pfVar13 + 3;
          } while (uVar14 < *(uint *)(param_1 + 0xc));
        }
        uVar14 = local_28 + 1;
        iVar16 = iVar16 + 0x14;
        local_28 = uVar14;
      } while (uVar14 < *(uint *)(param_1 + 8));
    }
    return CONCAT31((int3)(uVar14 >> 8),1);
  }
LAB_0044facd:
  return uVar9 & 0xffffff00;
}


