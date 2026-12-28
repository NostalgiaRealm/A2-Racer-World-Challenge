
/* ==== FUN_004fb610 @ 004fb610 ==== 
 * signature: undefined FUN_004fb610(void)
 * body: 004fb610-004fbcba
 */

void __thiscall FUN_004fb610(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  float fVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  short *psVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float10 fVar25;
  float10 fVar26;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  int iStack_84;
  float *pfStack_80;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    if ((((*(uint *)(param_1 + 8) >> 3 & 1) != 0) &&
        (piVar5 = *(int **)(param_1 + 0x6c), piVar5 != (int *)0x0)) &&
       (piVar19 = *(int **)(*(int *)(*(int *)(param_1 + 0x28) + 0x5c) + 8),
       (int *)piVar5[6] != piVar19)) {
      (**(code **)(*piVar19 + 0x9c))(piVar5,0);
      piVar5[0x14] = DAT_00666fb8;
      piVar5[0x15] = DAT_00666fbc;
      piVar5[0x16] = DAT_00666fc0;
      piVar19 = &DAT_00667038;
      piVar21 = piVar5 + 0xb;
      for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
        *piVar21 = *piVar19;
        piVar19 = piVar19 + 1;
        piVar21 = piVar21 + 1;
      }
      piVar5[0x17] = 0x3f800000;
      (**(code **)(*piVar5 + 0x60))(0xbf800000,1);
    }
    if (*(int *)(param_1 + 0xac) == 0) {
      FUN_004fb240();
    }
    iVar14 = *(int *)(*(int *)(param_1 + 0xac) + 0xec);
    iVar18 = *(int *)(iVar14 + 0x28);
    iVar16 = *(int *)(iVar14 + 0x24);
    iVar6 = *(int *)(iVar14 + 0x1c);
    iVar20 = *(int *)(param_1 + 0xb8) + 1;
    iVar10 = *(int *)(param_1 + 0xb4) * iVar20;
    iVar22 = 0;
    fVar8 = *(float *)(param_2 + 4) * *(float *)(param_1 + 0xa8);
    if (0 < iVar10) {
      pfVar12 = (float *)(iVar6 + 8);
      pfVar15 = (float *)(iVar16 + 0xc);
      do {
        iVar11 = iVar22 / iVar20;
        iVar22 = iVar22 + 1;
        iVar23 = *(int *)(param_1 + 0xdc);
        *pfVar15 = *pfVar15 - fVar8;
        iVar24 = iVar23 + iVar11 * 0xc;
        fVar1 = *(float *)(iVar24 + 4);
        fVar2 = *(float *)(iVar24 + 8);
        pfVar12[-2] = (*(float *)(iVar23 + iVar11 * 0xc) - pfVar12[-2]) * fVar8 + pfVar12[-2];
        pfVar12[-1] = (fVar1 - pfVar12[-1]) * fVar8 + pfVar12[-1];
        *pfVar12 = (fVar2 - *pfVar12) * fVar8 + *pfVar12;
        pfVar12 = pfVar12 + 3;
        pfVar15 = pfVar15 + 4;
      } while (iVar22 < iVar10);
    }
    *(undefined2 *)(iVar14 + 0x2e) = 0xffff;
    fVar8 = *(float *)(param_1 + 0xa0) - *(float *)(param_2 + 4);
    *(float *)(param_1 + 0xa0) = fVar8;
    if (fVar8 <= 0.0) {
      *(float *)(param_1 + 0xa0) = fVar8 + *(float *)(param_1 + 0xa4);
      puVar7 = *(ushort **)(iVar14 + 0x3c);
      iVar22 = *(int *)(iVar14 + 0x40);
      pfVar12 = (float *)(*(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xbc) * 0xc);
      iVar24 = *(int *)(param_1 + 0x9c);
      pfVar15 = (float *)(iVar24 + 0x84);
      *pfVar12 = *pfVar15;
      pfVar12[1] = *(float *)(iVar24 + 0x88);
      pfVar12[2] = *(float *)(iVar24 + 0x8c);
      fVar8 = *(float *)(param_1 + 0xc4) - *pfVar15;
      fVar2 = *(float *)(param_1 + 200) - *(float *)(iVar24 + 0x88);
      fStack_90 = *(float *)(param_1 + 0xd0);
      fVar1 = *(float *)(param_1 + 0xcc) - *(float *)(iVar24 + 0x8c);
      fVar3 = SQRT(fVar8 * fVar8 + fVar1 * fVar1 + fVar2 * fVar2);
      if (fVar3 <= 1e-06) {
        fVar8 = 0.0;
        fVar2 = 0.0;
        fVar1 = 0.0;
      }
      else {
        fVar3 = 1.0 / fVar3;
        fVar8 = fVar8 * fVar3;
        fVar2 = fVar2 * fVar3;
        fVar1 = fVar1 * fVar3;
      }
      fVar3 = fStack_90 * fVar8 +
              *(float *)(param_1 + 0xd4) * fVar2 + *(float *)(param_1 + 0xd8) * fVar1;
      fStack_90 = fStack_90 - fVar8 * fVar3;
      fStack_8c = *(float *)(param_1 + 0xd4) - fVar2 * fVar3;
      fStack_88 = *(float *)(param_1 + 0xd8) - fVar1 * fVar3;
      fVar3 = SQRT(fStack_90 * fStack_90 + fStack_88 * fStack_88 + fStack_8c * fStack_8c);
      if (fVar3 <= 1e-06) {
        fStack_90 = 0.0;
        fStack_8c = 0.0;
        fStack_88 = 0.0;
      }
      else {
        fVar3 = 1.0 / fVar3;
        fStack_90 = fVar3 * fStack_90;
        fStack_8c = fStack_8c * fVar3;
        fStack_88 = fStack_88 * fVar3;
      }
      *(float *)(param_1 + 0xd0) = fStack_90;
      *(float *)(param_1 + 0xd4) = fStack_8c;
      *(float *)(param_1 + 0xd8) = fStack_88;
      *(float *)(param_1 + 0xc4) = *pfVar15;
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar24 + 0x88);
      iVar23 = iVar20 * *(int *)(param_1 + 0xbc);
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar24 + 0x8c);
      iStack_84 = 0;
      if (0 < iVar20) {
        pfVar12 = (float *)(iVar18 + iVar23 * 8);
        puVar17 = (undefined4 *)(iVar23 * 0x10 + iVar16);
        pfStack_80 = (float *)(iVar6 + iVar23 * 0xc);
        do {
          fVar25 = ((float10)iStack_84 * (float10)6.2831855) / (float10)*(int *)(param_1 + 0xb8);
          fVar26 = (float10)fsin(fVar25);
          fVar26 = fVar26 * (float10)*(float *)(param_1 + 0xc0);
          fVar25 = (float10)fcos(fVar25);
          fVar25 = fVar25 * (float10)*(float *)(param_1 + 0xc0);
          fVar3 = *(float *)(iVar24 + 0x88);
          fVar4 = *(float *)(iVar24 + 0x8c);
          *pfStack_80 = (float)(fVar25 * (float10)(fStack_8c * fVar1 - fStack_88 * fVar2)) +
                        *pfVar15 + (float)(fVar26 * (float10)fStack_90);
          pfStack_80[1] =
               (float)((float10)(fStack_88 * fVar8 - fVar1 * fStack_90) * fVar25) + fVar3 +
               (float)((float10)fStack_8c * fVar26);
          pfStack_80[2] =
               (float)(fVar25 * (float10)(fVar2 * fStack_90 - fStack_8c * fVar8) + (float10)fVar4 +
                      (float10)(float)((float10)fStack_88 * fVar26));
          *puVar17 = 0x3f800000;
          puVar17[1] = 0x3f800000;
          puVar17[2] = 0x3f800000;
          puVar17[3] = 0x3f800000;
          *pfVar12 = (float)((float10)iStack_84 * ((float10)1.0 / (float10)iVar20));
          iStack_84 = iStack_84 + 1;
          pfStack_80 = pfStack_80 + 3;
          pfVar12[1] = (float)*(int *)(param_1 + 0xbc);
          puVar17 = puVar17 + 4;
          pfVar12 = pfVar12 + 2;
        } while (iStack_84 < iVar20);
      }
      if (*(int *)(param_1 + 0xb0) < *(int *)(param_1 + 0xb4)) {
        *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
      }
      iVar18 = 0;
      pfStack_80 = (float *)puVar7;
      if (0 < *(int *)(param_1 + 0xb8)) {
        do {
          uVar9 = *(short *)(param_1 + 0xb0) << 1;
          *(ushort *)pfStack_80 = uVar9;
          iVar16 = iVar20 * *(int *)(param_1 + 0xbc);
          iVar24 = 0;
          if (0 < *(int *)(param_1 + 0xb0)) {
            psVar13 = (short *)(iVar22 + (uint)uVar9 * iVar18 * 2);
            do {
              if (iVar16 < 0) {
                iVar16 = iVar16 + iVar10;
              }
              *psVar13 = (short)iVar16 + 1 + (short)iVar18;
              psVar13[1] = (short)iVar18 + (short)iVar16;
              iVar16 = iVar16 - iVar20;
              iVar24 = iVar24 + 1;
              psVar13 = psVar13 + 2;
            } while (iVar24 < *(int *)(param_1 + 0xb0));
          }
          iVar18 = iVar18 + 1;
          pfStack_80 = (float *)((int)pfStack_80 + 2);
        } while (iVar18 < *(int *)(param_1 + 0xb8));
      }
      *(int *)(param_1 + 0xbc) = (*(int *)(param_1 + 0xbc) + 1) % *(int *)(param_1 + 0xb4);
      if (2 < *(int *)(param_1 + 0xb0)) {
        puVar7 = (ushort *)(*(int *)(param_1 + 0xac) + 0x14);
        *puVar7 = *puVar7 & 0xfffe;
      }
      *(undefined2 *)(iVar14 + 0x2e) = 0xffff;
      iVar10 = DAT_00666fc0;
      iVar16 = DAT_00666fbc;
      iVar18 = DAT_00666fb8;
      FUN_005b9c80(*(int *)(param_1 + 0xb0) * iVar20,iVar6);
      *(int *)(iVar14 + 0xc) = iVar18;
      *(int *)(iVar14 + 0x10) = iVar16;
      *(int *)(iVar14 + 0x14) = iVar10;
      *(undefined4 *)(iVar14 + 0x18) = 0;
      (**(code **)(**(int **)(param_1 + 0xac) + 0x60))(0xbf800000,1);
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  return;
}


