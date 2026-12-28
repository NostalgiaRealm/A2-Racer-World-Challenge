
/* ==== FUN_004c16c0 @ 004c16c0 ==== 
 * signature: undefined FUN_004c16c0(void)
 * body: 004c16c0-004c1c83
 */

void __thiscall
FUN_004c16c0(int param_1,undefined4 param_2,float *param_3,float *param_4,float param_5,
            float param_6,char param_7,char param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_EBP;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 unaff_retaddr;
  float local_54;
  float local_50;
  float local_24 [4];
  float local_14;
  
  pfVar13 = param_4;
  iVar10 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
  fVar4 = *param_3 - *(float *)(iVar10 + 0x1c0);
  fVar1 = *(float *)(iVar10 + 0x200);
  fVar5 = param_3[1] - *(float *)(iVar10 + 0x1c4);
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar15 = (float10)FUN_00408710();
  if (fVar15 <= (float10)1e-06) {
    local_54 = 0.0;
    local_50 = 0.0;
  }
  else {
    local_54 = (float)((float10)fVar2 * ((float10)1.0 / fVar15));
    local_50 = (float)((float10)fVar3 * ((float10)1.0 / fVar15));
  }
  pfVar12 = (float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x1cc);
  pfVar14 = local_24;
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar14 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar14 = pfVar14 + 1;
  }
  fVar3 = local_54 * fVar4 + fVar5 * local_50;
  fVar15 = (float10)fpatan((float10)local_14,(float10)local_24[1]);
  param_3 = (float *)0x40490fdb;
  param_4 = (float *)0xc0490fdb;
  fVar16 = (float10)fpatan((float10)pfVar13[1],(float10)*pfVar13);
  fVar2 = (float)(fVar15 - fVar16);
  FUN_004c1c90(&param_4,&param_3);
  fVar6 = param_6;
  param_3 = (float *)0x0;
  bVar9 = true;
  if (ABS(fVar2) <= 2.5132742) {
    param_4 = (float *)(fVar1 - param_5);
    fVar8 = 1.0 / fVar3;
    fVar6 = ((param_6 - param_5) - (float)param_4) *
            ((float)param_4 + (param_6 - param_5)) * 0.5 * fVar8;
    if (((fVar6 == 0.0) || (fVar7 = (param_6 - fVar1) / fVar6, fVar7 < 0.0 != (fVar7 == 0.0))) ||
       (10.0 < fVar7)) {
      fVar3 = fVar3 / 10.0;
      fVar3 = (fVar3 + fVar3) - (float)param_4;
      fVar6 = (fVar3 - (float)param_4) * ((float)param_4 + fVar3) * 0.5 * fVar8;
    }
    param_6 = fVar6 * 3.0;
    iVar10 = *(ushort *)(param_1 + 0xdc) - 1;
    iVar11 = 0;
    param_5 = ABS(fVar1);
    if (0 < iVar10) {
      pfVar13 = *(float **)(param_1 + 0xd8);
      do {
        if (param_5 < *pfVar13) break;
        iVar11 = iVar11 + 1;
        pfVar13 = pfVar13 + 1;
      } while (iVar11 < iVar10);
    }
    fVar15 = (float10)FUN_004c1f30(iVar11,1);
    fVar3 = (float)fVar15;
    if (param_8 == '\0') {
      fVar6 = 2500.0;
    }
    else {
      fVar6 = 200.0;
    }
    if (50.0 <= fVar3) {
      if (fVar3 <= fVar6) {
        fVar6 = fVar3;
      }
    }
    else {
      fVar6 = 50.0;
    }
    fVar6 = (fVar4 * local_50 - fVar5 * local_54) / fVar6;
    if (-1.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = -1.0;
    }
    fVar3 = -(fVar6 * 1.2566371);
    if (fVar1 < 0.0) {
      fVar3 = fVar3 * -1.0;
    }
    param_5 = (fVar3 - fVar2) / 0.5235988;
    if (-1.0 <= param_5) {
      if (1.0 < param_5) {
        param_5 = 1.0;
      }
    }
    else {
      param_5 = -1.0;
    }
    if (fVar1 < 0.0) {
      fVar2 = *(float *)(param_1 + 0xe8);
    }
    else {
      fVar2 = *(float *)(param_1 + 0xec);
    }
    param_5 = (fVar2 / (ABS(*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x208)) + fVar2)) *
              param_5;
    if (param_5 < -1.0) {
      param_5 = -1.0;
      goto LAB_004c1ab2;
    }
    if (param_5 <= 1.0) goto LAB_004c1ab2;
  }
  else {
    param_6 = -1.0;
    if (fVar6 < 0.0) {
      param_6 = 1.0;
    }
    if (0.0 < fVar2) {
      param_5 = -1.0;
      goto LAB_004c1ab2;
    }
  }
  param_5 = 1.0;
LAB_004c1ab2:
  if (-1.0 <= param_6) {
    if (1.0 < param_6) {
      param_6 = 1.0;
    }
  }
  else {
    param_6 = -1.0;
  }
  if (fVar1 < 0.0) {
    param_5 = param_5 * -1.0;
  }
  param_5 = param_5 * 1.0;
  if (((*(char *)(param_1 + 0x124) == '\0') || (fVar1 <= *(float *)(param_1 + 0x114))) ||
     (param_8 = 1, *(char *)(param_1 + 0x10c) == '\0')) {
    param_8 = 0;
  }
  if (0.0 <= param_6) {
    param_3 = (float *)(param_6 * 1.0 + 0.0);
  }
  if ((param_7 == '\0') || ((float)param_3 < 0.99)) {
    bVar9 = false;
  }
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0x130) ==
      0) {
    bVar9 = false;
  }
  param_3 = (float *)((float)param_3 * param_10);
  if (param_9 < (float)param_3) {
    param_3 = (float *)param_9;
  }
  FUN_004d1a40();
  FUN_004d1ac0(*(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 0x98) + 0x18));
  FUN_004d1ad0(param_4);
  FUN_004d1af0(unaff_retaddr);
  FUN_004d1b00(unaff_EBP);
  FUN_004d1b50(param_4);
  if (bVar9) {
    param_3 = param_4;
  }
  else {
    param_3 = (float *)0x0;
  }
  FUN_004d1b20(param_3);
  return;
}


