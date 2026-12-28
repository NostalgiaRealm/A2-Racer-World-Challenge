
/* ==== FUN_004c5360 @ 004c5360 ==== 
 * signature: undefined FUN_004c5360(void)
 * body: 004c5360-004c5913
 */

void __thiscall
FUN_004c5360(int param_1,undefined4 param_2,float *param_3,float *param_4,float param_5,
            float param_6,char param_7,float param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float local_58;
  float local_54;
  float local_50;
  float local_24 [4];
  float local_14;
  
  pfVar12 = param_4;
  iVar9 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
  fVar4 = *param_3 - *(float *)(iVar9 + 0x1c0);
  fVar1 = *(float *)(iVar9 + 0x200);
  fVar5 = param_3[1] - *(float *)(iVar9 + 0x1c4);
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar14 = (float10)FUN_00408830();
  if (fVar14 <= (float10)1e-06) {
    local_54 = 0.0;
    local_50 = 0.0;
  }
  else {
    local_54 = (float)(((float10)1.0 / fVar14) * (float10)fVar2);
    local_50 = (float)(((float10)1.0 / fVar14) * (float10)fVar3);
  }
  pfVar11 = (float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x1cc);
  pfVar13 = local_24;
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar13 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar13 = pfVar13 + 1;
  }
  fVar3 = local_54 * fVar4 + fVar5 * local_50;
  fVar14 = (float10)fpatan((float10)local_14,(float10)local_24[1]);
  param_3 = (float *)0x40490fdb;
  param_4 = (float *)0xc0490fdb;
  fVar15 = (float10)fpatan((float10)pfVar12[1],(float10)*pfVar12);
  fVar2 = (float)(fVar14 - fVar15);
  FUN_004c5920(&param_4,&param_3);
  fVar6 = param_6;
  local_58 = 0.0;
  param_3 = (float *)0x0;
  bVar8 = true;
  if (ABS(fVar2) <= 2.5132742) {
    param_4 = (float *)(fVar1 - param_5);
    fVar6 = ((param_6 - param_5) - (float)param_4) *
            ((((param_6 - param_5) + (float)param_4) * 0.5) / fVar3);
    if (((fVar6 == 0.0) || (fVar7 = (param_6 - fVar1) / fVar6, fVar7 <= 0.0)) || (10.0 < fVar7)) {
      fVar6 = (fVar3 / 10.0 + fVar3 / 10.0) - (float)param_4;
      fVar6 = (fVar6 - (float)param_4) * (((fVar6 + (float)param_4) * 0.5) / fVar3);
    }
    param_6 = fVar6 * 3.0;
    iVar10 = 0;
    param_5 = ABS(fVar1);
    iVar9 = *(ushort *)(param_1 + 0xdc) - 1;
    if (0 < iVar9) {
      pfVar12 = *(float **)(param_1 + 0xd8);
      do {
        if (param_5 < *pfVar12) break;
        iVar10 = iVar10 + 1;
        pfVar12 = pfVar12 + 1;
      } while (iVar10 < iVar9);
    }
    fVar14 = (float10)FUN_004c5bd0(iVar10,1);
    fVar3 = (float)fVar14;
    if (param_8._0_1_ == '\0') {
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
    }
    else if (1.0 < param_5) goto LAB_004c573c;
  }
  else {
    param_6 = -1.0;
    if (fVar6 < 0.0) {
      param_6 = 1.0;
    }
    if (0.0 < fVar2) {
      param_5 = -1.0;
    }
    else {
LAB_004c573c:
      param_5 = 1.0;
    }
  }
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
  if ((*(char *)(param_1 + 0x124) != '\0') && (*(float *)(param_1 + 0x114) < fVar1)) {
    param_8 = (float)CONCAT31(param_8._1_3_,1);
    if (*(char *)(param_1 + 0x10c) != '\0') goto LAB_004c57d0;
  }
  param_8 = (float)((uint)param_8 & 0xffffff00);
LAB_004c57d0:
  if (param_6 < 0.0) {
    local_58 = 0.0 - param_6 * 1.0;
  }
  else {
    param_3 = (float *)(param_6 * 1.0 + 0.0);
  }
  if ((param_7 == '\0') || ((float)param_3 < 0.99)) {
    bVar8 = false;
  }
  if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14) + 0x130) ==
      0) {
    bVar8 = false;
  }
  param_3 = (float *)((float)param_3 * param_10);
  if (param_9 < (float)param_3) {
    param_3 = (float *)param_9;
  }
  FUN_004d5910();
  FUN_004d5990(*(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 0x98) + 0x18));
  FUN_004d59a0(param_5);
  FUN_004d59c0(param_3);
  FUN_004d59d0(local_58);
  FUN_004d5a20(param_8);
  if (bVar8) {
    param_8 = param_9;
  }
  else {
    param_8 = 0.0;
  }
  FUN_004d59f0(param_8);
  return;
}


