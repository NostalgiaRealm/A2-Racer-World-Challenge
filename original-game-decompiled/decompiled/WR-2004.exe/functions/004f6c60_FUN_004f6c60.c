
/* ==== FUN_004f6c60 @ 004f6c60 ==== 
 * signature: undefined FUN_004f6c60(void)
 * body: 004f6c60-004f72cc
 */

void __thiscall FUN_004f6c60(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  undefined4 *puVar18;
  short *psVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  float10 fVar25;
  float10 fVar26;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float *pfStack_70;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    if ((((*(uint *)(param_1 + 8) >> 3 & 1) != 0) &&
        (piVar7 = *(int **)(param_1 + 0x6c), piVar7 != (int *)0x0)) &&
       (piVar20 = *(int **)(*(int *)(*(int *)(param_1 + 0x28) + 0x5c) + 8),
       (int *)piVar7[6] != piVar20)) {
      (**(code **)(*piVar20 + 0x9c))(piVar7,0);
      piVar7[0x14] = DAT_00658938;
      piVar7[0x15] = DAT_0065893c;
      iVar8 = *piVar7;
      piVar7[0x16] = DAT_00658940;
      piVar20 = &DAT_006589b4;
      piVar22 = piVar7 + 0xb;
      for (iVar16 = 9; iVar16 != 0; iVar16 = iVar16 + -1) {
        *piVar22 = *piVar20;
        piVar20 = piVar20 + 1;
        piVar22 = piVar22 + 1;
      }
      piVar7[0x17] = 0x3f800000;
      (**(code **)(iVar8 + 0x60))(0xbf800000,1);
    }
    if (*(int *)(param_1 + 0xac) == 0) {
      FUN_004f68c0();
    }
    iVar8 = *(int *)(*(int *)(param_1 + 0xac) + 0xec);
    iVar16 = *(int *)(iVar8 + 0x28);
    iVar15 = *(int *)(iVar8 + 0x24);
    iVar9 = *(int *)(iVar8 + 0x1c);
    iVar21 = *(int *)(param_1 + 0xb8) + 1;
    iVar12 = *(int *)(param_1 + 0xb4) * iVar21;
    fVar10 = *(float *)(param_2 + 4) * *(float *)(param_1 + 0xa8);
    if (0 < iVar12) {
      iVar23 = 0;
      pfVar14 = (float *)(iVar9 + 8);
      pfVar17 = (float *)(iVar15 + 0xc);
      do {
        iVar13 = iVar23 / iVar21;
        iVar23 = iVar23 + 1;
        iVar24 = *(int *)(param_1 + 0xdc);
        *pfVar17 = *pfVar17 - fVar10;
        iVar2 = iVar24 + iVar13 * 0xc;
        fVar3 = *(float *)(iVar2 + 4);
        fVar4 = *(float *)(iVar2 + 8);
        pfVar14[-2] = (*(float *)(iVar24 + iVar13 * 0xc) - pfVar14[-2]) * fVar10 + pfVar14[-2];
        pfVar14[-1] = (fVar3 - pfVar14[-1]) * fVar10 + pfVar14[-1];
        *pfVar14 = (fVar4 - *pfVar14) * fVar10 + *pfVar14;
        pfVar14 = pfVar14 + 3;
        pfVar17 = pfVar17 + 4;
      } while (iVar23 < iVar12);
    }
    *(undefined2 *)(iVar8 + 0x2e) = 0xffff;
    fVar10 = *(float *)(param_1 + 0xa0) - *(float *)(param_2 + 4);
    *(float *)(param_1 + 0xa0) = fVar10;
    if (fVar10 < 0.0 != (fVar10 == 0.0)) {
      *(float *)(param_1 + 0xa0) = fVar10 + *(float *)(param_1 + 0xa4);
      iVar23 = *(int *)(iVar8 + 0x3c);
      iVar2 = *(int *)(iVar8 + 0x40);
      pfVar14 = (float *)(*(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xbc) * 0xc);
      iVar24 = *(int *)(param_1 + 0x9c);
      pfVar17 = (float *)(iVar24 + 0x84);
      *pfVar14 = *pfVar17;
      pfVar14[1] = *(float *)(iVar24 + 0x88);
      pfVar14[2] = *(float *)(iVar24 + 0x8c);
      fVar10 = *(float *)(param_1 + 0xc4) - *pfVar17;
      fVar4 = *(float *)(param_1 + 200) - *(float *)(iVar24 + 0x88);
      fStack_88 = *(float *)(param_1 + 0xd0);
      fVar3 = *(float *)(param_1 + 0xcc) - *(float *)(iVar24 + 0x8c);
      fVar5 = SQRT(fVar10 * fVar10 + fVar4 * fVar4 + fVar3 * fVar3);
      if (fVar5 <= 1e-06) {
        fVar10 = 0.0;
        fVar4 = 0.0;
        fVar3 = 0.0;
      }
      else {
        fVar5 = 1.0 / fVar5;
        fVar10 = fVar10 * fVar5;
        fVar4 = fVar4 * fVar5;
        fVar3 = fVar3 * fVar5;
      }
      fVar5 = fStack_88 * fVar10 +
              *(float *)(param_1 + 0xd4) * fVar4 + *(float *)(param_1 + 0xd8) * fVar3;
      fStack_88 = fStack_88 - fVar10 * fVar5;
      fStack_84 = *(float *)(param_1 + 0xd4) - fVar4 * fVar5;
      fStack_80 = *(float *)(param_1 + 0xd8) - fVar3 * fVar5;
      fVar5 = SQRT(fStack_88 * fStack_88 + fStack_84 * fStack_84 + fStack_80 * fStack_80);
      if (fVar5 <= 1e-06) {
        fStack_88 = 0.0;
        fStack_84 = 0.0;
        fStack_80 = 0.0;
      }
      else {
        fVar5 = 1.0 / fVar5;
        fStack_88 = fVar5 * fStack_88;
        fStack_84 = fStack_84 * fVar5;
        fStack_80 = fStack_80 * fVar5;
      }
      *(float *)(param_1 + 0xd0) = fStack_88;
      iVar13 = *(int *)(param_1 + 0xbc) * iVar21;
      *(float *)(param_1 + 0xd4) = fStack_84;
      *(float *)(param_1 + 0xd8) = fStack_80;
      *(float *)(param_1 + 0xc4) = *pfVar17;
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar24 + 0x88);
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar24 + 0x8c);
      iStack_8c = 0;
      if (0 < iVar21) {
        pfVar14 = (float *)(iVar16 + iVar13 * 8);
        puVar18 = (undefined4 *)(iVar13 * 0x10 + iVar15);
        pfStack_70 = (float *)(iVar9 + iVar13 * 0xc);
        do {
          fVar25 = ((float10)6.2831855 * (float10)iStack_8c) / (float10)*(int *)(param_1 + 0xb8);
          fVar26 = (float10)fsin(fVar25);
          fVar26 = fVar26 * (float10)*(float *)(param_1 + 0xc0);
          fVar25 = (float10)fcos(fVar25);
          fVar25 = fVar25 * (float10)*(float *)(param_1 + 0xc0);
          fVar5 = *(float *)(iVar24 + 0x88);
          fVar6 = *(float *)(iVar24 + 0x8c);
          *pfStack_70 = (float)((float10)(fStack_84 * fVar3 - fStack_80 * fVar4) * fVar25 +
                                (float10)*pfVar17 + (float10)(float)((float10)fStack_88 * fVar26));
          pfStack_70[1] =
               (float)((float10)(fStack_80 * fVar10 - fVar3 * fStack_88) * fVar25) + fVar5 +
               (float)((float10)fStack_84 * fVar26);
          pfStack_70[2] =
               (float)((float10)((float)((float10)(fVar4 * fStack_88 - fStack_84 * fVar10) * fVar25)
                                + fVar6) + fVar26 * (float10)fStack_80);
          *puVar18 = 0x3f800000;
          puVar18[1] = 0x3f800000;
          puVar18[2] = 0x3f800000;
          puVar18[3] = 0x3f800000;
          *pfVar14 = (float)((float10)iStack_8c * ((float10)1.0 / (float10)iVar21));
          iStack_8c = iStack_8c + 1;
          pfStack_70 = pfStack_70 + 3;
          pfVar14[1] = (float)*(int *)(param_1 + 0xbc);
          puVar18 = puVar18 + 4;
          pfVar14 = pfVar14 + 2;
        } while (iStack_8c < iVar21);
      }
      if (*(int *)(param_1 + 0xb0) < *(int *)(param_1 + 0xb4)) {
        *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
      }
      iVar16 = 0;
      if (0 < *(int *)(param_1 + 0xb8)) {
        do {
          uVar11 = *(short *)(param_1 + 0xb0) << 1;
          *(ushort *)(iVar23 + iVar16 * 2) = uVar11;
          iVar15 = *(int *)(param_1 + 0xbc) * iVar21;
          iVar24 = 0;
          if (0 < *(int *)(param_1 + 0xb0)) {
            psVar19 = (short *)(iVar2 + (uint)uVar11 * iVar16 * 2);
            do {
              if (iVar15 < 0) {
                iVar15 = iVar15 + iVar12;
              }
              *psVar19 = (short)iVar15 + 1 + (short)iVar16;
              psVar19[1] = (short)iVar16 + (short)iVar15;
              iVar15 = iVar15 - iVar21;
              iVar24 = iVar24 + 1;
              psVar19 = psVar19 + 2;
            } while (iVar24 < *(int *)(param_1 + 0xb0));
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)(param_1 + 0xb8));
      }
      *(int *)(param_1 + 0xbc) = (*(int *)(param_1 + 0xbc) + 1) % *(int *)(param_1 + 0xb4);
      if (2 < *(int *)(param_1 + 0xb0)) {
        pbVar1 = (byte *)(*(int *)(param_1 + 0xac) + 0x14);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      *(undefined2 *)(iVar8 + 0x2e) = 0xffff;
      iVar12 = DAT_00658940;
      iVar15 = DAT_0065893c;
      iVar16 = DAT_00658938;
      FUN_005af890(*(int *)(param_1 + 0xb0) * iVar21,iVar9);
      *(int *)(iVar8 + 0xc) = iVar16;
      *(int *)(iVar8 + 0x10) = iVar15;
      *(int *)(iVar8 + 0x14) = iVar12;
      *(undefined4 *)(iVar8 + 0x18) = 0;
      (**(code **)(**(int **)(param_1 + 0xac) + 0x60))(0xbf800000,1);
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049d430(param_1);
  }
  return;
}


