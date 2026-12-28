
/* ==== FUN_00421c40 @ 00421c40 ==== 
 * signature: undefined FUN_00421c40(void)
 * body: 00421c40-00421e3f
 */

void __fastcall FUN_00421c40(undefined4 *param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  
  iVar20 = *(int *)(param_1[2] + 0x18);
  fVar21 = *(float *)(iVar20 + 0xf8);
  fVar22 = *(float *)(iVar20 + 0xfc);
  *param_1 = *(undefined4 *)(iVar20 + 0x110);
  iVar20 = *(int *)(param_1[2] + 0x98);
  pfVar1 = (float *)(param_1 + 3);
  if (((fVar21 - *(float *)(iVar20 + 0x84)) + fVar22) - *(float *)(iVar20 + 0x88) == 0.0) {
    *pfVar1 = *(float *)(iVar20 + 0xf0);
    param_1[4] = *(undefined4 *)(iVar20 + 0xf4);
    param_1[5] = *(undefined4 *)(iVar20 + 0xf8);
    param_1[6] = *(undefined4 *)(iVar20 + 0xfc);
    uVar2 = *(undefined4 *)(iVar20 + 0xd4);
    uVar3 = *(undefined4 *)(iVar20 + 0xd8);
    param_1[0x13] = *(undefined4 *)(iVar20 + 0xd0);
    param_1[0x14] = uVar2;
    param_1[0x15] = uVar3;
    uVar2 = *(undefined4 *)(iVar20 + 0xd4);
    uVar3 = *(undefined4 *)(iVar20 + 0xd8);
    fVar21 = *(float *)(iVar20 + 0xd0);
  }
  else {
    FUN_00423dc0(iVar20 + 0xf0,iVar20 + 0x100,
                 (((fVar21 - *(float *)(iVar20 + 0x84)) + fVar22) - *(float *)(iVar20 + 0x88)) *
                 *(float *)(iVar20 + 0x8c));
    iVar20 = *(int *)(param_1[2] + 0x98);
    fVar6 = ((fVar21 - *(float *)(iVar20 + 0x84)) + fVar22) - *(float *)(iVar20 + 0x88);
    fVar21 = *(float *)(iVar20 + 0xe4);
    fVar22 = *(float *)(iVar20 + 0xd4);
    fVar4 = *(float *)(iVar20 + 0xe8);
    fVar5 = *(float *)(iVar20 + 0xd8);
    param_1[0x13] = fVar6 * *(float *)(iVar20 + 0xe0) + *(float *)(iVar20 + 0xd0);
    param_1[0x14] = fVar6 * fVar21 + fVar22;
    param_1[0x15] = fVar6 * fVar4 + fVar5;
    uVar2 = param_1[0x14];
    uVar3 = param_1[0x15];
    fVar21 = (float)param_1[0x13];
  }
  param_1[0x17] = fVar21;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  FUN_00423b40(param_1 + 7);
  if ((*(uint *)(param_1[2] + 0x78) & 0xc00) == 0) {
    FUN_0041f970(param_1[2] + 0x30,param_1 + 0x13);
  }
  pfVar23 = *(float **)(param_1[2] + 0x2c);
  if (pfVar23 != (float *)0x0) {
    fVar21 = pfVar23[3];
    fVar22 = pfVar23[1];
    fVar4 = (float)param_1[6];
    fVar5 = *pfVar23;
    fVar6 = *pfVar1;
    fVar7 = pfVar23[2];
    fVar8 = pfVar23[1];
    fVar9 = *pfVar1;
    fVar10 = pfVar23[3];
    fVar11 = (float)param_1[6];
    fVar12 = pfVar23[2];
    fVar13 = (float)param_1[4];
    fVar14 = *pfVar23;
    fVar15 = pfVar23[3];
    fVar16 = pfVar23[2];
    fVar17 = (float)param_1[6];
    fVar18 = *pfVar23;
    fVar19 = pfVar23[1];
    param_1[6] = (((float)param_1[6] * pfVar23[3] - *pfVar1 * *pfVar23) -
                 (float)param_1[4] * pfVar23[1]) - (float)param_1[5] * pfVar23[2];
    *pfVar1 = (fVar17 * fVar18 + (float)param_1[4] * fVar16 + *pfVar1 * fVar15) -
              fVar19 * (float)param_1[5];
    param_1[4] = ((float)param_1[5] * fVar5 + fVar22 * fVar4 + (float)param_1[4] * fVar21) -
                 fVar6 * fVar7;
    param_1[5] = (fVar11 * fVar12 + (float)param_1[5] * fVar10 + fVar8 * fVar9) - fVar13 * fVar14;
    FUN_00423b40(param_1 + 7);
  }
  return;
}


