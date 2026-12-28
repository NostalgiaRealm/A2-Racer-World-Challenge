
/* ==== FUN_0058e3b0 @ 0058e3b0 ==== 
 * signature: undefined FUN_0058e3b0(void)
 * body: 0058e3b0-0058e592
 */

uint __thiscall FUN_0058e3b0(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  uint in_EAX;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined2 uVar9;
  uint uVar8;
  ushort uVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  byte *pbVar14;
  bool bVar15;
  
  if (param_2 == (int *)0x0) {
LAB_0058e407:
    return in_EAX & 0xffffff00;
  }
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 4))();
  pbVar14 = (byte *)*puVar5;
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pbVar6 = (byte *)*puVar5;
  do {
    bVar3 = *pbVar6;
    bVar15 = bVar3 < *pbVar14;
    if (bVar3 != *pbVar14) {
LAB_0058e3fe:
      in_EAX = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
      goto LAB_0058e403;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar6[1];
    bVar15 = bVar3 < pbVar14[1];
    if (bVar3 != pbVar14[1]) goto LAB_0058e3fe;
    pbVar6 = pbVar6 + 2;
    pbVar14 = pbVar14 + 2;
  } while (bVar3 != 0);
  in_EAX = 0;
LAB_0058e403:
  if (in_EAX != 0) goto LAB_0058e407;
  uVar10 = *(ushort *)(param_1 + 3);
  if (uVar10 != *(ushort *)(param_2 + 3)) {
    return 0;
  }
  uVar13 = 0;
  if (uVar10 != 0) {
    iVar4 = param_2[4];
    iVar12 = param_1[4];
    do {
      iVar11 = (uint)uVar13 * 0xc;
      fVar1 = *(float *)(iVar12 + iVar11);
      fVar2 = *(float *)(iVar4 + iVar11);
      uVar7 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) goto LAB_0058e4fa;
      fVar1 = *(float *)(iVar12 + 4 + iVar11);
      fVar2 = *(float *)(iVar4 + 4 + iVar11);
      uVar7 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) goto LAB_0058e4fa;
      fVar1 = *(float *)(iVar12 + 8 + iVar11);
      fVar2 = *(float *)(iVar4 + 8 + iVar11);
      uVar7 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 != fVar2) goto LAB_0058e4fa;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar10);
  }
  iVar4 = param_1[5];
  if (iVar4 == 0) {
LAB_0058e494:
    uVar8 = param_2[5];
    if (uVar8 != 0) {
LAB_0058e49b:
      return uVar8 & 0xffffff00;
    }
    uVar7 = 0;
    if (iVar4 != 0) goto LAB_0058e4a9;
  }
  else {
    uVar7 = param_2[5];
    uVar8 = 0;
    if (uVar7 == 0) goto LAB_0058e49b;
    if (iVar4 == 0) goto LAB_0058e494;
LAB_0058e4a9:
    uVar13 = 0;
    if (uVar10 != 0) {
      do {
        iVar12 = (uint)uVar13 * 8;
        fVar1 = *(float *)(iVar12 + iVar4);
        fVar2 = *(float *)(param_2[5] + iVar12);
        uVar9 = (undefined2)(uVar7 >> 0x10);
        uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0058e4fa;
        fVar1 = *(float *)(iVar12 + 4 + iVar4);
        fVar2 = *(float *)(param_2[5] + 4 + iVar12);
        uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0058e4fa;
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar10);
    }
  }
  iVar4 = param_1[6];
  if (iVar4 == 0) {
LAB_0058e4f3:
    uVar7 = param_2[6];
    if (uVar7 != 0) goto LAB_0058e4fa;
    uVar7 = 0;
    if (iVar4 != 0) goto LAB_0058e508;
  }
  else {
    uVar7 = 0;
    if (param_2[6] == 0) goto LAB_0058e4fa;
    uVar7 = param_2[6];
    if (iVar4 == 0) goto LAB_0058e4f3;
LAB_0058e508:
    uVar13 = 0;
    if (uVar10 != 0) {
      iVar12 = param_2[6];
      do {
        iVar11 = (uint)uVar13 * 0x10;
        fVar1 = *(float *)(iVar11 + iVar4);
        fVar2 = *(float *)(iVar12 + iVar11);
        uVar9 = (undefined2)(uVar7 >> 0x10);
        uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0058e4fa;
        fVar1 = *(float *)(iVar11 + 4 + iVar4);
        fVar2 = *(float *)(iVar12 + 4 + iVar11);
        uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0058e4fa;
        fVar1 = *(float *)(iVar11 + 8 + iVar4);
        fVar2 = *(float *)(iVar12 + 8 + iVar11);
        uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0058e4fa;
        fVar1 = *(float *)(iVar11 + 0xc + iVar4);
        fVar2 = *(float *)(iVar12 + 0xc + iVar11);
        uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) goto LAB_0058e4fa;
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar10);
    }
  }
  uVar10 = 0;
  while( true ) {
    uVar8 = (uint)uVar10;
    uVar7 = uVar8 * 4 + 8;
    if (*(int *)(param_1[2] + 8 + uVar8 * 4) != *(int *)(param_2[2] + 8 + uVar8 * 4)) break;
    uVar10 = uVar10 + 1;
    if (0xc < uVar10) {
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
LAB_0058e4fa:
  return uVar7 & 0xffffff00;
}


