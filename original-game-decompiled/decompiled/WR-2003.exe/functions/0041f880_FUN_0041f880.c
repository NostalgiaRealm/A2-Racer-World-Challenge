
/* ==== FUN_0041f880 @ 0041f880 ==== 
 * signature: undefined FUN_0041f880(void)
 * body: 0041f880-0041f96d
 */

void __thiscall FUN_0041f880(float *param_1,int param_2,undefined4 *param_3)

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
  float fVar19;
  float fVar20;
  int iVar21;
  float *pfVar22;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  iVar21 = param_2;
  fVar1 = param_1[2];
  fVar2 = *(float *)(param_2 + 0x38);
  fVar3 = param_1[1];
  fVar4 = *(float *)(param_2 + 0x34);
  param_2 = 3;
  fVar5 = *param_1;
  fVar6 = *(float *)(iVar21 + 0x30);
  fVar7 = param_1[4];
  fVar8 = *(float *)(iVar21 + 0x30);
  fVar9 = param_1[6];
  fVar10 = *(float *)(iVar21 + 0x38);
  fVar11 = param_1[5];
  fVar12 = *(float *)(iVar21 + 0x34);
  fVar13 = param_1[8];
  fVar14 = *(float *)(iVar21 + 0x30);
  fVar15 = param_1[10];
  fVar16 = *(float *)(iVar21 + 0x38);
  fVar17 = param_1[9];
  fVar18 = *(float *)(iVar21 + 0x34);
  pfVar22 = param_1;
  do {
    FUN_00420350(pfVar22,(int)pfVar22 + ((int)&local_30 - (int)param_1));
    pfVar22 = pfVar22 + 4;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  *param_3 = local_30;
  param_3[1] = local_2c;
  param_3[2] = local_28;
  param_3[4] = local_20;
  param_3[5] = local_1c;
  param_3[6] = local_18;
  FUN_00420280(local_10);
  fVar19 = param_1[0xd];
  fVar20 = param_1[0xc];
  param_3[0xe] = fVar17 * fVar18 + fVar15 * fVar16 + fVar13 * fVar14 + param_1[0xe];
  param_3[0xc] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar20;
  param_3[0xd] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8 + fVar19;
  return;
}


