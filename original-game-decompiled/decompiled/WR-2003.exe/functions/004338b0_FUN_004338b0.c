
/* ==== FUN_004338b0 @ 004338b0 ==== 
 * signature: undefined FUN_004338b0(void)
 * body: 004338b0-00433a3a
 */

void __thiscall FUN_004338b0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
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
  float *pfVar20;
  undefined1 local_40 [48];
  float local_10;
  float local_c;
  float local_8;
  
  fVar17 = *(float *)(*(int *)(param_1 + 0x18) + 0xf8);
  fVar18 = *(float *)(*(int *)(param_1 + 0x18) + 0xfc);
  iVar19 = *(int *)(param_1 + 0x98);
  FUN_00424580(iVar19 + 0xf0,iVar19 + 0x100,
               (((fVar17 - *(float *)(iVar19 + 0x84)) + fVar18) - *(float *)(iVar19 + 0x88)) *
               *(float *)(iVar19 + 0x8c));
  fVar3 = ((fVar17 - *(float *)(iVar19 + 0x84)) + fVar18) - *(float *)(iVar19 + 0x88);
  fVar17 = *(float *)(iVar19 + 0xe4);
  fVar18 = *(float *)(iVar19 + 0xd4);
  fVar1 = *(float *)(iVar19 + 0xe0);
  fVar2 = *(float *)(iVar19 + 0xd0);
  param_3[2] = fVar3 * *(float *)(iVar19 + 0xe8) + *(float *)(iVar19 + 0xd8);
  *param_3 = fVar3 * fVar1 + fVar2;
  param_3[1] = fVar3 * fVar17 + fVar18;
  if ((*(uint *)(param_1 + 0x78) & 0xc00) == 0) {
    FUN_004242f0(local_40);
    local_10 = *param_3;
    local_c = param_3[1];
    local_8 = param_3[2];
    FUN_0041fff0(param_1 + 0x30,param_3);
  }
  pfVar20 = *(float **)(param_1 + 0x2c);
  if (pfVar20 != (float *)0x0) {
    fVar17 = *pfVar20;
    fVar18 = param_2[2];
    fVar1 = pfVar20[1];
    fVar2 = param_2[3];
    fVar3 = pfVar20[3];
    fVar4 = *param_2;
    fVar5 = pfVar20[2];
    fVar6 = pfVar20[3];
    fVar7 = *pfVar20;
    fVar8 = pfVar20[1];
    fVar9 = param_2[2];
    fVar10 = pfVar20[2];
    fVar11 = *pfVar20;
    fVar12 = param_2[3];
    fVar13 = pfVar20[2];
    fVar14 = pfVar20[3];
    fVar15 = pfVar20[1];
    fVar16 = param_2[2];
    param_2[2] = (pfVar20[2] * param_2[3] + pfVar20[1] * *param_2 + pfVar20[3] * param_2[2]) -
                 *pfVar20 * param_2[1];
    param_2[3] = ((fVar6 * param_2[3] - fVar7 * *param_2) - fVar8 * param_2[1]) - fVar9 * fVar10;
    *param_2 = (fVar14 * *param_2 + param_2[1] * fVar13 + fVar11 * fVar12) - fVar15 * fVar16;
    param_2[1] = (param_2[1] * fVar3 + fVar1 * fVar2 + fVar17 * fVar18) - fVar4 * fVar5;
  }
  return;
}


