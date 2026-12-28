
/* ==== FUN_0041fea0 @ 0041fea0 ==== 
 * signature: undefined FUN_0041fea0(void)
 * body: 0041fea0-0041ff79
 */

void __thiscall FUN_0041fea0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  
  pfVar7 = param_2;
  *param_1 = *param_2;
  param_1[5] = param_2[5];
  param_1[10] = param_2[10];
  iVar12 = 1;
  pfVar9 = param_1;
  param_2 = param_1;
  do {
    param_2 = param_2 + 1;
    pfVar9 = pfVar9 + 4;
    if (0 < iVar12) {
      pfVar8 = param_2;
      pfVar10 = pfVar9;
      iVar11 = iVar12;
      do {
        fVar1 = *(float *)(((int)pfVar7 - (int)param_1) + (int)pfVar10);
        iVar11 = iVar11 + -1;
        *pfVar10 = *(float *)(((int)pfVar7 - (int)param_1) + -0x10 + (int)(pfVar8 + 4));
        *pfVar8 = fVar1;
        pfVar8 = pfVar8 + 4;
        pfVar10 = pfVar10 + 1;
      } while (iVar11 != 0);
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 3);
  fVar1 = pfVar7[0xe];
  fVar2 = pfVar7[0xc];
  fVar3 = pfVar7[0xd];
  fVar4 = pfVar7[0xd];
  fVar5 = pfVar7[0xc];
  fVar6 = pfVar7[0xe];
  param_1[0xc] = -(param_1[1] * pfVar7[0xd] + *param_1 * pfVar7[0xc] + param_1[2] * pfVar7[0xe]);
  param_1[0xd] = -(param_1[5] * fVar3 + param_1[4] * fVar2 + param_1[6] * fVar1);
  param_1[0xe] = -(param_1[10] * fVar6 + param_1[8] * fVar5 + param_1[9] * fVar4);
  return;
}


