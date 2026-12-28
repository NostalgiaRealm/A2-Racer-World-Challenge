
/* ==== FUN_0057aca0 @ 0057aca0 ==== 
 * signature: undefined FUN_0057aca0(void)
 * body: 0057aca0-0057af75
 */

uint __thiscall FUN_0057aca0(int *param_1,int *param_2)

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
LAB_0057acf5:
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
LAB_0057acec:
      in_EAX = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
      goto LAB_0057acf1;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar6[1];
    bVar17 = bVar3 < pbVar15[1];
    if (bVar3 != pbVar15[1]) goto LAB_0057acec;
    pbVar6 = pbVar6 + 2;
    pbVar15 = pbVar15 + 2;
  } while (bVar3 != 0);
  in_EAX = 0;
LAB_0057acf1:
  if (in_EAX != 0) goto LAB_0057acf5;
  uVar4 = *(ushort *)(param_1 + 2);
  uVar7 = (uint)uVar4;
  uVar9 = (uint3)(byte)(uVar4 >> 8);
  if (uVar4 != *(ushort *)(param_2 + 2)) {
    return (uint)uVar9 << 8;
  }
  pfVar11 = (float *)param_1[7];
  if (pfVar11 == (float *)0x0) {
LAB_0057ad2f:
    if (param_2[7] != 0) {
LAB_0057ad36:
      return (uint)uVar9 << 8;
    }
    if (pfVar11 != (float *)0x0) goto LAB_0057ad46;
  }
  else {
    if (param_2[7] == 0) goto LAB_0057ad36;
    if (pfVar11 == (float *)0x0) goto LAB_0057ad2f;
LAB_0057ad46:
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
        if (fVar1 != fVar2) goto LAB_0057af1c;
        fVar1 = pfVar11[1];
        fVar2 = pfVar12[-1];
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0057af1c;
        fVar1 = pfVar11[2];
        fVar2 = *pfVar12;
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0057af1c;
        uVar16 = uVar16 + 1;
        pfVar12 = pfVar12 + 3;
        pfVar11 = pfVar11 + 3;
      } while (uVar16 < uVar4);
    }
  }
  pfVar11 = (float *)param_1[8];
  uVar8 = uVar7;
  if (pfVar11 == (float *)0x0) {
LAB_0057adb6:
    if (param_2[8] != 0) {
LAB_0057adbd:
      return uVar7 & 0xffffff00;
    }
    if (pfVar11 != (float *)0x0) goto LAB_0057adcd;
  }
  else {
    if (param_2[8] == 0) goto LAB_0057adbd;
    if (pfVar11 == (float *)0x0) goto LAB_0057adb6;
LAB_0057adcd:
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
        if (fVar1 != fVar2) goto LAB_0057af1c;
        fVar1 = pfVar11[1];
        fVar2 = pfVar12[-1];
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0057af1c;
        fVar1 = pfVar11[2];
        fVar2 = *pfVar12;
        uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0057af1c;
        uVar16 = uVar16 + 1;
        pfVar12 = pfVar12 + 3;
        pfVar11 = pfVar11 + 3;
      } while (uVar16 < uVar7);
    }
  }
  fVar1 = (float)param_1[6];
  fVar2 = (float)param_2[6];
  uVar10 = (undefined2)(uVar8 >> 0x10);
  if (fVar1 != fVar2) {
    return CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = (float)param_1[3];
  fVar2 = (float)param_2[3];
  if (fVar1 != fVar2) {
    return CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = (float)param_1[4];
  fVar2 = (float)param_2[4];
  if (fVar1 != fVar2) {
    return CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = (float)param_1[5];
  fVar2 = (float)param_2[5];
  if (fVar1 != fVar2) {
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
      if (fVar1 != fVar2) goto LAB_0057af1c;
      fVar1 = pfVar11[1];
      fVar2 = pfVar13[-1];
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) goto LAB_0057af1c;
      fVar1 = pfVar11[2];
      fVar2 = *pfVar13;
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) goto LAB_0057af1c;
      fVar1 = pfVar11[3];
      fVar2 = pfVar13[1];
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) goto LAB_0057af1c;
      uVar16 = uVar16 + 1;
      pfVar13 = pfVar13 + 4;
      pfVar11 = pfVar11 + 4;
    } while (uVar16 < uVar7);
  }
  if (pfVar12 == (float *)0x0) {
LAB_0057aef7:
    uVar16 = param_2[10];
    if (uVar16 != 0) {
LAB_0057aefe:
      return uVar16 & 0xffffff00;
    }
    uVar8 = 0;
    if (pfVar12 == (float *)0x0) goto LAB_0057af6a;
  }
  else {
    uVar16 = 0;
    if (param_2[10] == 0) goto LAB_0057aefe;
    if (pfVar12 == (float *)0x0) goto LAB_0057aef7;
  }
  uVar4 = *(ushort *)((int)param_1 + 10);
  uVar8 = CONCAT22((short)((uint)param_1 >> 0x10),uVar4);
  if (uVar4 != *(ushort *)((int)param_2 + 10)) {
LAB_0057af1c:
    return uVar8 & 0xffffff00;
  }
  uVar16 = 0;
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
      if (fVar1 != fVar2) goto LAB_0057af1c;
      fVar1 = pfVar12[1];
      fVar2 = *pfVar11;
      uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) goto LAB_0057af1c;
      uVar16 = uVar16 + 1;
      pfVar11 = pfVar11 + 2;
      pfVar12 = pfVar12 + 2;
    } while (uVar16 < uVar4 * uVar7);
  }
LAB_0057af6a:
  return CONCAT31((int3)(uVar8 >> 8),1);
}


