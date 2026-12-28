
/* ==== FUN_0040f664 @ 0040f664 ==== 
 * signature: undefined FUN_0040f664(void)
 * body: 0040f664-0040f66f
 */

void __thiscall FUN_0040f664(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  byte in_AL;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  float fVar19;
  int *piVar20;
  float10 fVar21;
  float *unaff_retaddr;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_28 [36];
  
  iVar16 = CONCAT22((short)((uint)param_1 >> 0x10),
                    CONCAT11((byte)((uint)param_1 >> 8) | in_AL,(char)param_1));
  iVar10 = thunk_FUN_004825b0();
  fStack_68 = (float)(iVar10 + 0x380);
  if (*(char *)(iVar16 + 0xac) == '\0') {
    return;
  }
  fStack_6c = unaff_retaddr[1];
  if (0.0 <= fStack_6c) {
    if (fStack_6c <= 1.0) {
    }
    else {
      fStack_6c = 1.0;
    }
  }
  else {
    fStack_6c = 0.0;
  }
  if (*(float *)(*(int *)(iVar16 + 0x108) + 0x14) <= 0.01) {
LAB_0040f725:
    fStack_7c = 1.0;
  }
  else {
    fStack_7c = fStack_6c / *(float *)(*(int *)(iVar16 + 0x108) + 0x14);
    if (0.0 <= fStack_7c) {
      if (1.0 < fStack_7c) goto LAB_0040f725;
    }
    else {
      fStack_7c = 0.0;
    }
  }
  iStack_74 = *(int *)(*(int *)(iVar16 + 0x104) + 8);
  fStack_54 = *(float *)(iStack_74 + 0x1dc);
  fStack_50 = *(float *)(iStack_74 + 0x1e8);
  iVar10 = *(int *)(*(int *)(iStack_74 + 0x88) + 0x14);
  fStack_78 = (float)*(int *)(iVar10 + 0x130) / (float)*(int *)(iVar10 + 0x1b8);
  fVar1 = *(float *)(iStack_74 + 0x1d0);
  fStack_64 = *(float *)(iStack_74 + 0x1f0);
  fStack_60 = *(float *)(iStack_74 + 500);
  fStack_5c = *(float *)(iStack_74 + 0x1f8);
  fStack_90 = SQRT(fStack_5c * fStack_5c + fStack_60 * fStack_60 + fStack_64 * fStack_64);
  if (fStack_90 <= 1e-06) {
    fVar5 = 0.0;
    fVar4 = 0.0;
    fVar3 = 0.0;
    fStack_90 = 0.0;
  }
  else {
    fStack_8c = 1.0 / fStack_90;
    fVar5 = fStack_64 * fStack_8c;
    fVar4 = fStack_60 * fStack_8c;
    fVar3 = fStack_5c * fStack_8c;
  }
  fVar6 = *(float *)(iVar10 + 0x124) * 0.2777778;
  if ((fStack_90 <= fVar6) || (*(float *)(iVar10 + 0x13c) <= 1.05)) {
LAB_0040f888:
    fStack_88 = 0.0;
  }
  else {
    fStack_84 = *(float *)(iVar10 + 0x13c) - 1.0;
    fStack_8c = fStack_90 / fVar6 - 1.0;
    if (fStack_8c <= 0.0) goto LAB_0040f888;
    if (fStack_8c < fStack_84) {
      fStack_88 = fStack_8c / fStack_84;
    }
    else {
      fStack_88 = 1.0;
    }
  }
  if (fStack_90 <= 55.555557) {
    if (fStack_90 < 0.0) {
      fStack_90 = 0.0;
    }
  }
  else {
    fStack_90 = 55.555557;
  }
  fVar6 = fStack_90 * 0.018;
  if (0.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  pfVar13 = (float *)(iVar16 + 0x58);
  bVar8 = false;
  fStack_80 = 1.4013e-44;
  pfVar15 = pfVar13;
  if (9 < *(uint *)(iVar16 + 0x58)) {
    pfVar15 = &fStack_80;
  }
  if ((*pfVar15 == 0.0) ||
     (*(float *)(iVar16 + 0x60 + (((int)*pfVar13 - 1U) % 10) * 8) + 0.04 < *unaff_retaddr)) {
    fVar2 = *pfVar13;
    *pfVar13 = (float)((int)fVar2 + 1);
    uVar18 = (uint)fVar2 % 10;
    *(float *)(iVar16 + 0x5c + uVar18 * 8) = fVar6;
    *(float *)(iVar16 + 0x60 + uVar18 * 8) = *unaff_retaddr;
    bVar8 = true;
  }
  fStack_80 = 1.4013e-44;
  fStack_90 = fVar6;
  pfVar15 = pfVar13;
  if (9 < (uint)*pfVar13) {
    pfVar15 = &fStack_80;
  }
  if (*pfVar15 != 0.0) {
    if (bVar8) {
      fVar6 = 0.0;
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
    fVar19 = 0.0;
    fStack_80 = 1.4013e-44;
    while( true ) {
      pfVar15 = pfVar13;
      if (9 < (uint)*pfVar13) {
        pfVar15 = &fStack_80;
      }
      if ((uint)*pfVar15 <= (uint)fVar19) break;
      uVar18 = (((int)*pfVar13 - (int)fVar19) - 1U) % 10;
      fVar7 = (*unaff_retaddr - *(float *)(iVar16 + 0x60 + uVar18 * 8)) * 5.0;
      pfVar15 = (float *)(iVar16 + 0x5c + uVar18 * 8);
      if (0.0 <= fVar7) {
        if (1.0 < fVar7) {
          fVar7 = 1.0;
        }
        fVar19 = (float)((int)fVar19 + 1);
        fVar6 = (1.0 - fVar7) * *pfVar15 + fVar6;
        fVar2 = (1.0 - fVar7) + fVar2;
      }
      else {
        fVar19 = (float)((int)fVar19 + 1);
        fVar6 = *pfVar15 * 1.0 + fVar6;
        fVar2 = fVar2 + 1.0;
      }
    }
    if (0.0001 < fVar2) {
      fStack_90 = fVar6 / fVar2;
    }
  }
  fVar6 = fStack_90;
  fStack_80 = 1.4013e-44;
  fStack_70 = 0.0;
  if (0.01 < fStack_90) {
    fVar1 = fVar5 * fVar1 + fVar4 * fStack_54 + fVar3 * fStack_50;
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    fVar1 = fVar1 * fVar1;
    if (fVar1 < 0.5) {
      fVar1 = 0.5;
    }
    fVar1 = (1.0 - fVar1) + (1.0 - fVar1);
    fStack_70 = (fVar1 + fVar1) * fStack_90;
    if (0.0 <= fStack_70) {
      if (1.0 < fStack_70) {
        fStack_70 = 1.0;
      }
    }
    else {
      fStack_70 = 0.0;
    }
  }
  uVar11 = 0;
  if (*(int *)(iVar16 + 0x104) != 0) {
    uVar11 = *(undefined4 *)(*(int *)(iVar16 + 0x104) + 8);
  }
  pfVar13 = (float *)(iVar16 + 0x44);
  fVar21 = (float10)FUN_00410a20(uVar11,0x3f000000,fStack_90,1,unaff_retaddr);
  *pfVar13 = (float)fVar21;
  uVar11 = 0;
  if (*(int *)(iVar16 + 0x104) != 0) {
    uVar11 = *(undefined4 *)(*(int *)(iVar16 + 0x104) + 8);
  }
  fVar21 = (float10)FUN_00410a20(uVar11,0x40100000,fVar6,0,unaff_retaddr);
  *(float *)(iVar16 + 0x48) = (float)fVar21;
  fVar1 = 0.0;
  if (0.01 < fStack_90) {
    fVar1 = ABS(*(float *)(iStack_74 + 0x98) * 2.5);
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    fVar3 = *(float *)(iStack_74 + 0xb4) * 2.5;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    fVar4 = (float)*(byte *)(iStack_74 + 0xb0) * 2.5;
    if (0.0 <= fVar4) {
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar1 = (fVar4 + fVar3 + fVar1) * 1.33 * fStack_90;
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
  }
  fVar3 = fStack_7c;
  if (*(float *)(iVar16 + 0x3c) < fVar1) {
    fVar3 = fStack_7c + fStack_7c;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
  }
  fStack_8c = fVar3 * (fVar1 - *(float *)(iVar16 + 0x3c)) + *(float *)(iVar16 + 0x3c);
  if (0.0 <= fStack_8c) {
    if (1.0 < fStack_8c) {
      fStack_8c = 1.0;
    }
  }
  else {
    fStack_8c = 0.0;
  }
  *(float *)(iVar16 + 0x3c) = fStack_8c;
  fStack_84 = 1.0;
  if (*(float *)(iStack_74 + 0xac) <= 0.5) {
    fStack_84 = 0.0;
  }
  fVar1 = fStack_7c;
  if (*(float *)(iVar16 + 0x40) < fStack_84) {
    fVar1 = fStack_7c + fStack_7c;
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
  }
  fVar1 = fVar1 * (fStack_84 - *(float *)(iVar16 + 0x40)) + *(float *)(iVar16 + 0x40);
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(iVar16 + 0x40) = fVar1;
  if ((fStack_90 < 0.05) || (0.95 < fStack_78)) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = 0.0;
  }
  fVar4 = 0.5;
  if (1.0 - fVar3 < *(float *)(iVar16 + 0x38)) {
    fVar4 = 1.0;
  }
  fVar4 = fVar4 * fStack_7c;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fStack_80 = 2.5;
  *(float *)(iVar16 + 0x38) =
       ((1.0 - fVar3) - *(float *)(iVar16 + 0x38)) * fVar4 + *(float *)(iVar16 + 0x38);
  fStack_90 = fStack_90 * 0.1;
  fVar3 = fStack_70 + fStack_8c;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fStack_84 = fVar3 * 0.4;
  pfVar15 = &fStack_90;
  if (fStack_90 <= fVar3 * 0.4) {
    pfVar15 = &fStack_84;
  }
  fStack_90 = *pfVar15;
  pfVar12 = &fStack_90;
  if (*pfVar15 <= *pfVar13) {
    pfVar12 = pfVar13;
  }
  fVar3 = fStack_8c * 0.1 + *pfVar12;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar3 = fVar3 - fVar1 * 0.25;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = fStack_88 * 0.25 * 0.25 + (fStack_88 * 0.25 + 1.0) * fVar3;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar3 = 1.0 - fVar1 * 0.5;
  fVar1 = *(float *)(*(int *)(iVar16 + 0x108) + 0x14);
  if (fVar3 < fVar1) {
    fStack_80 = 7.5;
  }
  fVar4 = fStack_80 * fStack_7c;
  fStack_84 = fVar4;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  if (*(char *)(iVar16 + 0xf0) != '\0') {
    FUN_0047bf90((fVar3 - fVar1) * fVar4);
  }
  fVar1 = fStack_70 + *(float *)(iVar16 + 0x3c);
  fStack_90 = 0.0;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fStack_8c = fVar1 * 0.25;
  pfVar15 = &fStack_90;
  if (0.0 <= fVar1 * 0.25) {
    pfVar15 = &fStack_8c;
  }
  fStack_90 = *pfVar15;
  fStack_8c = *pfVar13 * 0.5;
  pfVar12 = &fStack_90;
  if (*pfVar15 <= *pfVar13 * 0.5) {
    pfVar12 = &fStack_8c;
  }
  fVar1 = *(float *)(iVar16 + 0x38) - 0.1;
  fStack_90 = *pfVar12;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fStack_8c = fVar1 * 1.5;
  pfVar13 = &fStack_90;
  if (*pfVar12 <= fVar1 * 1.5) {
    pfVar13 = &fStack_8c;
  }
  fVar1 = *(float *)(iVar16 + 0x3c) * 0.1 + *pfVar13;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar1 = fVar1 - *(float *)(iVar16 + 0x40) * 0.15;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  if (0.0 <= fStack_84) {
    fVar3 = fStack_84;
    if (1.0 < fStack_84) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  iVar10 = *(int *)(iVar16 + 0xec);
  fStack_8c = 1.4013e-45;
  *(float *)(iVar16 + 0x1c) =
       (fVar1 * 0.75 - *(float *)(iVar16 + 0x1c)) * fVar3 + *(float *)(iVar16 + 0x1c);
  fVar1 = fStack_88 + 1.0;
  if ((fStack_88 <= *(float *)(iVar16 + 0xd0)) || (0.08 <= fStack_88)) {
    if ((fStack_88 <= *(float *)(iVar16 + 0xd0)) || (0.2 <= fStack_88)) {
      if ((fStack_88 <= *(float *)(iVar16 + 0xd0) - 0.002) || (iVar10 < 2)) {
        *(undefined4 *)(iVar16 + 0xec) = 0;
      }
      else {
        *(undefined4 *)(iVar16 + 0xec) = 3;
      }
    }
    else {
      *(undefined4 *)(iVar16 + 0xec) = 2;
    }
  }
  else {
    *(undefined4 *)(iVar16 + 0xec) = 1;
  }
  if (*(int *)(iVar16 + 0xec) == 1) {
    if (0.0 < fStack_88) {
      if (fStack_88 < 0.08) {
        fStack_90 = fStack_88 * 12.5 * -0.12;
      }
      else {
        fStack_90 = -0.12;
      }
    }
    else {
      fStack_90 = 0.0;
    }
    FUN_005073a0(3,(0.08 - fStack_88) * 12.5 * 0.7 + 0.3);
    FUN_005073a0(2,0x3f800000);
    fStack_8c = 8.40779e-45;
    fVar1 = fStack_90;
  }
  if (*(int *)(iVar16 + 0xec) == 2) {
    fStack_84 = fStack_88 - 0.08;
    if (0.0 < fStack_84) {
      if (fStack_84 < 0.120000005) {
        fStack_90 = fStack_84 * 8.333333 * 0.32 - 0.12;
      }
      else {
        fStack_90 = 0.2;
      }
    }
    else {
      fStack_90 = -0.12;
    }
    if (iVar10 != 2) {
      FUN_004b1940(0);
    }
    if (iVar10 < 2) {
      if (2.0 < *unaff_retaddr - *(float *)(iVar16 + 0xe8)) {
        cVar9 = (**(code **)(**(int **)(iVar16 + 0xf8) + 0x2c))();
        if (cVar9 == '\0') {
          FUN_004b1940(0);
        }
        *(float *)(iVar16 + 0xe8) = *unaff_retaddr;
      }
      FUN_005073a0(3,0x3e99999a);
    }
    fStack_8c = 8.40779e-45;
    fVar1 = fStack_90;
  }
  if (*(int *)(iVar16 + 0xec) == 3) {
    fStack_84 = fStack_88 - 0.2;
    if (0.0 < fStack_84) {
      if (fStack_84 < 0.8) {
        fVar1 = fStack_84 * 1.25 * 0.8 + 0.2;
      }
      else {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.2;
    }
    *(undefined4 *)(iVar16 + 0xec) = 3;
    fStack_8c = 8.40779e-45;
  }
  if (*(int *)(iVar16 + 0xec) == 0) {
    if (iVar10 == 0) {
      fVar21 = (float10)FUN_005073f0(3);
      fStack_90 = (float)(fVar21 + (float10)fStack_6c);
      if ((float10)1.0 < fVar21 + (float10)fStack_6c) {
        fStack_90 = 1.0;
      }
      FUN_005073a0(3,fStack_90);
      fVar21 = (float10)FUN_005073f0(2);
      fStack_90 = (float)(fVar21 - (float10)fStack_6c);
      if (fVar21 - (float10)fStack_6c < (float10)0.001) {
        FUN_004b1b70();
        fStack_90 = 0.0;
      }
      FUN_005073a0(2,fStack_90);
    }
    else {
      cVar9 = (**(code **)(**(int **)(iVar16 + 0xfc) + 0x2c))();
      if (cVar9 == '\0') {
        FUN_004b1940(0);
      }
    }
    if (0.0 < fStack_88) {
      fVar1 = fStack_88;
      if (1.0 <= fStack_88) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    fStack_8c = 2.8026e-45;
  }
  fVar1 = fVar1 * 1.25;
  *(float *)(iVar16 + 0xd4) = fVar1;
  if (*(int *)(iVar16 + 0xd8) == -0x40800000) {
    *(float *)(iVar16 + 0xd8) = fVar1;
  }
  if (0.0 <= fStack_7c) {
    fVar3 = fStack_7c;
    if (1.0 < fStack_7c) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)(iVar16 + 0xd0) = fStack_88;
  fVar1 = (fVar1 - *(float *)(iVar16 + 0xd8)) * (float)(int)fStack_8c * fVar3 +
          *(float *)(iVar16 + 0xd8);
  *(float *)(iVar16 + 0xd8) = fVar1;
  fVar1 = fVar1 + 1.0;
  FUN_00483a00(fVar1 * *(float *)(iVar16 + 0xdc),fVar1 * *(float *)(iVar16 + 0xe0));
  fVar1 = fStack_70 + *(float *)(iVar16 + 0x3c);
  fStack_8c = 0.0;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fStack_68 = fVar1 * 0.16666667 - 0.2;
  pfVar13 = &fStack_8c;
  if (0.0 <= fStack_68) {
    pfVar13 = &fStack_68;
  }
  fVar1 = *(float *)(iVar16 + 0x44) * 0.7;
  fStack_8c = *pfVar13;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar3 = 1.0 - fStack_78 * 0.2;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fStack_78 = fVar3 * fVar1;
  pfVar15 = &fStack_8c;
  if (*pfVar13 <= fVar3 * fVar1) {
    pfVar15 = &fStack_78;
  }
  fVar1 = *pfVar15;
  if ((1e-06 < fVar1) && (ABS(*(float *)(iVar16 + 0x20)) < 1e-06)) {
    if (0.0 <= *(float *)(iStack_74 + 0x1e4)) {
      uVar11 = 0x3f800000;
    }
    else {
      uVar11 = 0xbf800000;
    }
    *(undefined4 *)(iVar16 + 0x24) = uVar11;
  }
  fVar3 = fStack_80 * fStack_7c;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = (fVar1 * *(float *)(iVar16 + 0x24) - *(float *)(iVar16 + 0x20)) * fVar3 +
          *(float *)(iVar16 + 0x20);
  *(float *)(iVar16 + 0x20) = fVar1;
  if (0.001 < *(float *)(iVar16 + 0x10)) {
    piVar20 = *(int **)(param_2 + 8);
    FUN_005b4cb0(fVar1 * *(float *)(iVar16 + 0x10) * 0.785,piVar20[0x4d],piVar20[0x4e],piVar20[0x4f]
                );
    piVar14 = (int *)FUN_005b4ea0(auStack_28,piVar20 + 0xb);
    iVar10 = *piVar20;
    piVar20 = piVar20 + 0xb;
    for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
      *piVar20 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar20 = piVar20 + 1;
    }
    (**(code **)(iVar10 + 0x60))(0xbf800000,1);
  }
  fVar1 = *(float *)(iVar16 + 0x38) - 0.05;
  fStack_78 = *(float *)(iVar16 + 0x20);
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar1 = fVar1 * 0.9 + ABS(*(float *)(iVar16 + 0x20));
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  pfVar13 = (float *)(iVar16 + 0x2c);
  *pfVar13 = fVar1;
  if (*(float *)(iStack_74 + 0xac) <= 0.5) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 0.25;
  }
  fVar3 = fStack_7c + fStack_7c;
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fStack_80 = (fVar1 - *(float *)(iVar16 + 0x30)) * fVar3 + *(float *)(iVar16 + 0x30);
  *(float *)(iVar16 + 0x30) = fStack_80;
  if (0.0 <= fStack_80) {
    if (1.0 < fStack_80) {
      fStack_80 = 1.0;
    }
  }
  else {
    fStack_80 = 0.0;
  }
  pfVar15 = pfVar13;
  if (*pfVar13 <= fStack_80) {
    pfVar15 = &fStack_80;
  }
  fVar1 = *pfVar15;
  *pfVar13 = fVar1;
  fVar1 = fStack_88 * 0.8 + fVar1;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *pfVar13 = fVar1;
  fStack_78 = (fStack_88 * 0.6 + 1.0) * 0.6;
  if (fStack_78 < fVar1) {
    *pfVar13 = fStack_78;
  }
  if (0.0 <= fStack_88) {
    fVar1 = fStack_88;
    if (1.0 < fStack_88) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(iVar16 + 0x34) = fVar1;
  (**(code **)(**(int **)(param_2 + 8) + 0x60))(0xbf800000,1);
  if (*(char *)(iVar16 + 0xf0) == '\0') {
    return;
  }
  fStack_7c = 1.0 - *(float *)(iVar16 + 0x48) * 0.5;
  if (0.0 <= fStack_7c) {
    if (1.0 < fStack_7c) {
      fStack_7c = 1.0;
      goto LAB_004109bb;
    }
    if (0.25 <= fStack_7c) goto LAB_004109bb;
  }
  fStack_7c = 0.25;
LAB_004109bb:
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0590(s_GAMEFX_0063a9dc,fStack_7c);
  fStack_80 = fStack_7c * *(float *)(iVar16 + 0x50);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b0bb0(fStack_80);
  return;
}


