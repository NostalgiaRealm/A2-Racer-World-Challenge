
/* ==== FUN_004223c0 @ 004223c0 ==== 
 * signature: undefined FUN_004223c0(void)
 * body: 004223c0-00422485;00422487-004225e3
 */

void __fastcall FUN_004223c0(undefined4 *param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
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
  int iVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float *pfVar23;
  
  iVar19 = *(int *)(param_1[2] + 0x18);
  fVar20 = *(float *)(iVar19 + 0xf8);
  fVar21 = *(float *)(iVar19 + 0xfc);
  *param_1 = *(undefined4 *)(iVar19 + 0x110);
  iVar19 = *(int *)(param_1[2] + 0x98);
  pfVar1 = (float *)(param_1 + 3);
  if (((fVar20 - *(float *)(iVar19 + 0x84)) + fVar21) - *(float *)(iVar19 + 0x88) == 0.0) {
    *pfVar1 = *(float *)(iVar19 + 0xf0);
    param_1[4] = *(undefined4 *)(iVar19 + 0xf4);
    param_1[5] = *(undefined4 *)(iVar19 + 0xf8);
    param_1[6] = *(undefined4 *)(iVar19 + 0xfc);
    uVar2 = *(undefined4 *)(iVar19 + 0xd4);
    uVar22 = *(undefined4 *)(iVar19 + 0xd8);
    param_1[0x13] = *(undefined4 *)(iVar19 + 0xd0);
    param_1[0x14] = uVar2;
    param_1[0x15] = uVar22;
    uVar2 = *(undefined4 *)(iVar19 + 0xd4);
    uVar22 = *(undefined4 *)(iVar19 + 0xd8);
    param_1[0x17] = *(undefined4 *)(iVar19 + 0xd0);
    param_1[0x18] = uVar2;
    param_1[0x19] = uVar22;
  }
  else {
    FUN_00424580(iVar19 + 0xf0,iVar19 + 0x100,
                 (((fVar20 - *(float *)(iVar19 + 0x84)) + fVar21) - *(float *)(iVar19 + 0x88)) *
                 *(float *)(iVar19 + 0x8c));
    iVar19 = *(int *)(param_1[2] + 0x98);
    fVar5 = ((fVar20 - *(float *)(iVar19 + 0x84)) + fVar21) - *(float *)(iVar19 + 0x88);
    fVar20 = *(float *)(iVar19 + 0xe4);
    fVar21 = *(float *)(iVar19 + 0xd4);
    fVar6 = fVar5 * *(float *)(iVar19 + 0xe8) + *(float *)(iVar19 + 0xd8);
    fVar3 = *(float *)(iVar19 + 0xe0);
    fVar4 = *(float *)(iVar19 + 0xd0);
    param_1[0x15] = fVar6;
    param_1[0x13] = fVar5 * fVar3 + fVar4;
    param_1[0x14] = fVar5 * fVar20 + fVar21;
    param_1[0x19] = fVar6;
    param_1[0x17] = param_1[0x13];
    param_1[0x18] = param_1[0x14];
  }
  FUN_004242f0(param_1 + 7);
  if ((*(uint *)(param_1[2] + 0x78) & 0xc00) == 0) {
    FUN_0041fff0(param_1[2] + 0x30,param_1 + 0x13);
  }
  pfVar23 = *(float **)(param_1[2] + 0x2c);
  if (pfVar23 != (float *)0x0) {
    fVar20 = pfVar23[3];
    fVar21 = pfVar23[1];
    fVar3 = (float)param_1[6];
    fVar4 = (float)param_1[5];
    fVar5 = *pfVar23;
    fVar6 = *pfVar1;
    fVar7 = pfVar23[2];
    fVar8 = pfVar23[3];
    fVar9 = *pfVar23;
    fVar10 = pfVar23[1];
    fVar11 = (float)param_1[5];
    fVar12 = pfVar23[2];
    fVar13 = pfVar23[3];
    fVar14 = pfVar23[2];
    fVar15 = (float)param_1[6];
    fVar16 = *pfVar23;
    fVar17 = pfVar23[1];
    fVar18 = (float)param_1[5];
    param_1[5] = ((float)param_1[6] * pfVar23[2] +
                 (float)param_1[5] * pfVar23[3] + pfVar23[1] * *pfVar1) -
                 (float)param_1[4] * *pfVar23;
    param_1[6] = (((float)param_1[6] * fVar8 - *pfVar1 * fVar9) - (float)param_1[4] * fVar10) -
                 fVar11 * fVar12;
    *pfVar1 = (fVar15 * fVar16 + (float)param_1[4] * fVar14 + *pfVar1 * fVar13) - fVar17 * fVar18;
    param_1[4] = (fVar4 * fVar5 + fVar21 * fVar3 + (float)param_1[4] * fVar20) - fVar6 * fVar7;
    FUN_004242f0(param_1 + 7);
  }
  return;
}


