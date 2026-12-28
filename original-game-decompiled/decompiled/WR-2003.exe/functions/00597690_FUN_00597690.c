
/* ==== FUN_00597690 @ 00597690 ==== 
 * signature: undefined FUN_00597690(void)
 * body: 00597690-00597895
 */

uint __thiscall FUN_00597690(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  uint in_EAX;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  bool bVar17;
  uint uStack_8;
  
  if (param_2 != (int *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar13 = (byte *)*puVar6;
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar7 = (byte *)*puVar6;
    do {
      bVar3 = *pbVar7;
      bVar17 = bVar3 < *pbVar13;
      if (bVar3 != *pbVar13) {
LAB_005976d9:
        in_EAX = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
        goto LAB_005976de;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar7[1];
      bVar17 = bVar3 < pbVar13[1];
      if (bVar3 != pbVar13[1]) goto LAB_005976d9;
      pbVar7 = pbVar7 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar3 != 0);
    in_EAX = 0;
LAB_005976de:
    if (in_EAX == 0) {
      uVar8 = FUN_005b4e10(param_2 + 3);
      if ((char)uVar8 != '\0') {
        fVar1 = (float)param_1[0xc];
        fVar2 = (float)param_2[0xc];
        uVar9 = (undefined2)(uVar8 >> 0x10);
        uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) != 0) {
          fVar1 = (float)param_1[0xd];
          fVar2 = (float)param_2[0xd];
          uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if ((fVar1 == fVar2) != 0) {
            fVar1 = (float)param_1[0xe];
            fVar2 = (float)param_2[0xe];
            uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if ((fVar1 == fVar2) != 0) {
              fVar1 = (float)param_1[0xf];
              fVar2 = (float)param_2[0xf];
              uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                     (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                     (ushort)(fVar1 == fVar2) << 0xe);
              if ((fVar1 == fVar2) != 0) {
                if (param_1[0x10] != param_2[0x10]) {
                  return param_1[0x10] & 0xffffff00;
                }
                if (((int *)param_1[2] != (int *)0x0) &&
                   (uVar8 = (**(code **)(*(int *)param_1[2] + 0x1c))(param_2[2]),
                   (char)uVar8 == '\0')) {
LAB_0059776c:
                  return uVar8 & 0xffffff00;
                }
                uStack_8 = 0;
                uVar8 = 0;
                if (param_1[0x10] != 0) {
                  iVar12 = 0;
                  do {
                    iVar14 = iVar12 + param_1[0x11];
                    iVar15 = iVar12 + param_2[0x11];
                    uVar8 = FUN_005b4e10(iVar15);
                    if ((char)uVar8 == '\0') goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x24);
                    fVar2 = *(float *)(iVar15 + 0x24);
                    uVar9 = (undefined2)(uVar8 >> 0x10);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x28);
                    fVar2 = *(float *)(iVar15 + 0x28);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x2c);
                    fVar2 = *(float *)(iVar15 + 0x2c);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x30);
                    fVar2 = *(float *)(iVar15 + 0x30);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x40);
                    fVar2 = *(float *)(iVar15 + 0x40);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x34);
                    fVar2 = *(float *)(iVar15 + 0x34);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x38);
                    fVar2 = *(float *)(iVar15 + 0x38);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                    fVar1 = *(float *)(iVar14 + 0x3c);
                    fVar2 = *(float *)(iVar15 + 0x3c);
                    uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                           (ushort)(fVar1 == fVar2) << 0xe);
                    if (((fVar1 == fVar2) == 0) ||
                       (uVar4 = *(ushort *)(iVar14 + 0x48), uVar4 != *(ushort *)(iVar15 + 0x48)))
                    goto LAB_0059776c;
                    uVar10 = 0;
                    if (uVar4 != 0) {
                      psVar16 = *(short **)(iVar15 + 0x44);
                      pfVar11 = (float *)(*(int *)(iVar14 + 0x44) + 4);
                      iVar14 = *(int *)(iVar14 + 0x44) - (int)psVar16;
                      do {
                        sVar5 = *(short *)(iVar14 + (int)psVar16);
                        uVar9 = (undefined2)(uVar8 >> 0x10);
                        uVar8 = CONCAT22(uVar9,sVar5);
                        if (sVar5 != *psVar16) goto LAB_0059776c;
                        fVar1 = *pfVar11;
                        fVar2 = *(float *)(psVar16 + 2);
                        uVar8 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                               (ushort)(fVar1 == fVar2) << 0xe);
                        if ((fVar1 == fVar2) == 0) goto LAB_0059776c;
                        uVar10 = uVar10 + 1;
                        pfVar11 = pfVar11 + 2;
                        psVar16 = psVar16 + 4;
                      } while (uVar10 < uVar4);
                    }
                    uVar8 = uStack_8 + 1;
                    iVar12 = iVar12 + 0x4c;
                    uStack_8 = uVar8;
                  } while (uVar8 < (uint)param_1[0x10]);
                }
                return CONCAT31((int3)(uVar8 >> 8),1);
              }
            }
          }
        }
      }
      return uVar8 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}


