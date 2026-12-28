
/* ==== FUN_0041f4c0 @ 0041f4c0 ==== 
 * signature: undefined FUN_0041f4c0(void)
 * body: 0041f4c0-0041f5a9
 */

void __thiscall FUN_0041f4c0(undefined4 *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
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
  float *pfVar12;
  int iVar13;
  float local_30 [6];
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *param_1;
  uVar2 = param_1[4];
  iVar13 = 3;
  local_30[2] = (float)param_1[8];
  local_30[4] = (float)param_1[1];
  local_30[5] = (float)param_1[5];
  local_18 = param_1[9];
  local_10 = param_1[2];
  local_c = param_1[6];
  local_8 = param_1[10];
  pfVar12 = local_30 + 2;
  do {
    fVar3 = param_2[5];
    iVar13 = iVar13 + -1;
    fVar4 = param_2[9];
    fVar5 = param_2[1];
    fVar6 = pfVar12[-2];
    fVar7 = param_2[2];
    fVar8 = pfVar12[-2];
    fVar9 = param_2[10];
    fVar10 = param_2[6];
    fVar11 = pfVar12[-1];
    pfVar12[-2] = *param_2 * pfVar12[-2] + param_2[4] * pfVar12[-1] + param_2[8] * *pfVar12;
    pfVar12[-1] = fVar5 * fVar6 + fVar4 * *pfVar12 + fVar3 * pfVar12[-1];
    *pfVar12 = fVar10 * fVar11 + fVar9 * *pfVar12 + fVar7 * fVar8;
    pfVar12 = pfVar12 + 4;
  } while (iVar13 != 0);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  param_3[2] = local_30[2];
  param_3[4] = local_30[4];
  param_3[5] = local_30[5];
  param_3[6] = local_18;
  param_3[8] = local_10;
  param_3[9] = local_c;
  param_3[10] = local_8;
  return;
}


