
/* ==== FUN_00580710 @ 00580710 ==== 
 * signature: undefined FUN_00580710(void)
 * body: 00580710-005809f0
 */

uint __thiscall FUN_00580710(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  ushort uVar4;
  uint in_EAX;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint3 uVar9;
  uint uVar8;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  undefined2 uVar10;
  
  if (param_2 == (int *)0x0) {
LAB_00580765:
    return in_EAX & 0xffffff00;
  }
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 4))();
  pbVar15 = (byte *)*puVar5;
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pbVar6 = (byte *)*puVar5;
  do {
    bVar3 = *pbVar6;
    bVar17 = bVar3 < *pbVar15;
    if (bVar3 != *pbVar15) {
LAB_0058075c:
      in_EAX = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
      goto LAB_00580761;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar6[1];
    bVar17 = bVar3 < pbVar15[1];
    if (bVar3 != pbVar15[1]) goto LAB_0058075c;
    pbVar6 = pbVar6 + 2;
    pbVar15 = pbVar15 + 2;
  } while (bVar3 != 0);
  in_EAX = 0;
LAB_00580761:
  if (in_EAX != 0) goto LAB_00580765;
  uVar4 = *(ushort *)(param_1 + 2);
  uVar7 = (uint)uVar4;
  uVar9 = (uint3)(byte)(uVar4 >> 8);
  if (uVar4 != *(ushort *)(param_2 + 2)) {
    return (uint)uVar9 << 8;
  }
  pfVar11 = (float *)param_1[7];
  if (pfVar11 == (float *)0x0) {
LAB_0058079f:
    if (param_2[7] != 0) {
LAB_005807a6:
      return (uint)uVar9 << 8;
    }
    if (pfVar11 != (float *)0x0) goto LAB_005807b6;
  }
  else {
    if (param_2[7] == 0) goto LAB_005807a6;
    if (pfVar11 == (float *)0x0) goto LAB_0058079f;
LAB_005807b6:
    uVar16 = 0;
    if (uVar4 != 0) {
      uVar8 = param_2[7];
      pfVar12 = (float *)(uVar8 + 8);
      iVar14 = uVar8 - (int)pfVar11;
      do {
        fVar1 = *pfVar11;
        fVar2 = *(float *)(iVar14 + (int)pfVar11);
        uVar10 = (undefined2)(uVar8 >> 0x10);
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) == 0) goto LAB_00580994;
        fVar1 = pfVar11[1];
        fVar2 = pfVar12[-1];
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) == 0) goto LAB_00580994;
        fVar1 = pfVar11[2];
        fVar2 = *pfVar12;
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) == 0) goto LAB_00580994;
        uVar16 = uVar16 + 1;
        pfVar12 = pfVar12 + 3;
        pfVar11 = pfVar11 + 3;
      } while (uVar16 < uVar7);
    }
  }
  pfVar11 = (float *)param_1[8];
  uVar8 = uVar7;
  if (pfVar11 == (float *)0x0) {
LAB_00580822:
    if (param_2[8] != 0) {
LAB_00580829:
      return uVar7 & 0xffffff00;
    }
    if (pfVar11 != (float *)0x0) goto LAB_00580839;
  }
  else {
    if (param_2[8] == 0) goto LAB_00580829;
    if (pfVar11 == (float *)0x0) goto LAB_00580822;
LAB_00580839:
    uVar16 = 0;
    if (uVar7 != 0) {
      uVar8 = param_2[8];
      pfVar12 = (float *)(uVar8 + 8);
      iVar14 = uVar8 - (int)pfVar11;
      do {
        fVar1 = *pfVar11;
        fVar2 = *(float *)(iVar14 + (int)pfVar11);
        uVar10 = (undefined2)(uVar8 >> 0x10);
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) == 0) goto LAB_00580994;
        fVar1 = pfVar11[1];
        fVar2 = pfVar12[-1];
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) == 0) goto LAB_00580994;
        fVar1 = pfVar11[2];
        fVar2 = *pfVar12;
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) == 0) goto LAB_00580994;
        uVar16 = uVar16 + 1;
        pfVar12 = pfVar12 + 3;
        pfVar11 = pfVar11 + 3;
      } while (uVar16 < uVar7);
    }
  }
  fVar1 = (float)param_1[6];
  fVar2 = (float)param_2[6];
  uVar10 = (undefined2)(uVar8 >> 0x10);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = (float)param_1[3];
  fVar2 = (float)param_2[3];
  if ((fVar1 == fVar2) == 0) {
    return CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = (float)param_1[4];
  fVar2 = (float)param_2[4];
  if ((fVar1 == fVar2) == 0) {
    return CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = (float)param_1[5];
  fVar2 = (float)param_2[5];
  if ((fVar1 == fVar2) == 0) {
    return CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
  }
  pfVar11 = (float *)param_1[9];
  if (((pfVar11 != (float *)0x0) && (uVar16 = 0, param_2[9] == 0)) ||
     ((pfVar12 = (float *)param_1[10], pfVar12 == (float *)0x0 &&
      (uVar16 = param_2[10], uVar16 != 0)))) {
    return uVar16 & 0xffffff00;
  }
  if ((pfVar11 != (float *)0x0) && (uVar16 = 0, uVar7 != 0)) {
    uVar8 = param_2[9];
    pfVar13 = (float *)(uVar8 + 8);
    iVar14 = uVar8 - (int)pfVar11;
    do {
      fVar1 = *pfVar11;
      fVar2 = *(float *)(iVar14 + (int)pfVar11);
      uVar10 = (undefined2)(uVar8 >> 0x10);
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) == 0) goto LAB_00580994;
      fVar1 = pfVar11[1];
      fVar2 = pfVar13[-1];
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) == 0) goto LAB_00580994;
      fVar1 = pfVar11[2];
      fVar2 = *pfVar13;
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) == 0) goto LAB_00580994;
      fVar1 = pfVar11[3];
      fVar2 = pfVar13[1];
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) == 0) goto LAB_00580994;
      uVar16 = uVar16 + 1;
      pfVar13 = pfVar13 + 4;
      pfVar11 = pfVar11 + 4;
    } while (uVar16 < uVar7);
  }
  if (pfVar12 == (float *)0x0) {
LAB_0058096d:
    uVar16 = param_2[10];
    if (uVar16 != 0) {
LAB_00580974:
      return uVar16 & 0xffffff00;
    }
    uVar8 = 0;
    if (pfVar12 == (float *)0x0) goto LAB_005809e5;
  }
  else {
    uVar16 = 0;
    if (param_2[10] == 0) goto LAB_00580974;
    if (pfVar12 == (float *)0x0) goto LAB_0058096d;
  }
  uVar4 = *(ushort *)((int)param_1 + 10);
  uVar8 = CONCAT22((short)((uint)param_1 >> 0x10),uVar4);
  if (uVar4 != *(ushort *)((int)param_2 + 10)) {
LAB_00580994:
    return uVar8 & 0xffffff00;
  }
  uVar16 = 0;
  uVar8 = 0;
  if (uVar4 * uVar7 != 0) {
    uVar8 = param_2[10];
    pfVar11 = (float *)(uVar8 + 4);
    iVar14 = uVar8 - (int)pfVar12;
    do {
      fVar1 = *pfVar12;
      fVar2 = *(float *)(iVar14 + (int)pfVar12);
      uVar10 = (undefined2)(uVar8 >> 0x10);
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) == 0) goto LAB_00580994;
      fVar1 = pfVar12[1];
      fVar2 = *pfVar11;
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) == 0) goto LAB_00580994;
      uVar16 = uVar16 + 1;
      pfVar11 = pfVar11 + 2;
      pfVar12 = pfVar12 + 2;
    } while (uVar16 < uVar4 * uVar7);
  }
LAB_005809e5:
  return CONCAT31((int3)(uVar8 >> 8),1);
}


