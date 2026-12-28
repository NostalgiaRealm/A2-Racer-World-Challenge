
/* ==== FUN_00432a40 @ 00432a40 ==== 
 * signature: undefined FUN_00432a40(void)
 * body: 00432a40-00432bbc
 */

void __thiscall FUN_00432a40(int param_1,float *param_2,float *param_3)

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
  FUN_00423dc0(iVar19 + 0xf0,iVar19 + 0x100,
               (((fVar17 - *(float *)(iVar19 + 0x84)) + fVar18) - *(float *)(iVar19 + 0x88)) *
               *(float *)(iVar19 + 0x8c));
  fVar3 = ((fVar17 - *(float *)(iVar19 + 0x84)) + fVar18) - *(float *)(iVar19 + 0x88);
  fVar17 = *(float *)(iVar19 + 0xe4);
  fVar18 = *(float *)(iVar19 + 0xd4);
  fVar1 = *(float *)(iVar19 + 0xe8);
  fVar2 = *(float *)(iVar19 + 0xd8);
  *param_3 = fVar3 * *(float *)(iVar19 + 0xe0) + *(float *)(iVar19 + 0xd0);
  param_3[1] = fVar3 * fVar17 + fVar18;
  param_3[2] = fVar3 * fVar1 + fVar2;
  if ((*(uint *)(param_1 + 0x78) & 0xc00) == 0) {
    FUN_00423b40(local_40);
    local_10 = *param_3;
    local_c = param_3[1];
    local_8 = param_3[2];
    FUN_0041f970(param_1 + 0x30,param_3);
  }
  pfVar20 = *(float **)(param_1 + 0x2c);
  if (pfVar20 != (float *)0x0) {
    fVar17 = param_2[3];
    fVar18 = pfVar20[1];
    fVar1 = *pfVar20;
    fVar2 = pfVar20[3];
    fVar3 = *param_2;
    fVar4 = pfVar20[2];
    fVar5 = param_2[3];
    fVar6 = pfVar20[2];
    fVar7 = pfVar20[3];
    fVar8 = pfVar20[1];
    fVar9 = *param_2;
    fVar10 = *pfVar20;
    fVar11 = param_2[1];
    fVar12 = pfVar20[3];
    fVar13 = pfVar20[2];
    fVar14 = *pfVar20;
    fVar15 = param_2[3];
    fVar16 = pfVar20[1];
    param_2[3] = ((param_2[3] * pfVar20[3] - *pfVar20 * *param_2) - pfVar20[1] * param_2[1]) -
                 param_2[2] * pfVar20[2];
    *param_2 = (fVar14 * fVar15 + param_2[1] * fVar13 + *param_2 * fVar12) - fVar16 * param_2[2];
    param_2[1] = (param_2[1] * fVar2 + fVar1 * param_2[2] + fVar17 * fVar18) - fVar3 * fVar4;
    param_2[2] = (fVar8 * fVar9 + fVar7 * param_2[2] + fVar5 * fVar6) - fVar10 * fVar11;
  }
  return;
}


