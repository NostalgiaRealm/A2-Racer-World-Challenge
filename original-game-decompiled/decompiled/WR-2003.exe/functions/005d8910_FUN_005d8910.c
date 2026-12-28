
/* ==== FUN_005d8910 @ 005d8910 ==== 
 * signature: undefined FUN_005d8910(void)
 * body: 005d8910-005d8971
 */

void FUN_005d8910(int *param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  
  iVar4 = param_1[1];
  iVar5 = param_1[2];
  iVar9 = 0;
  if (0 < iVar4) {
    do {
      fVar6 = 0.0;
      iVar1 = iVar9 * 4;
      iVar8 = 0;
      pfVar7 = (float *)(*param_1 + iVar1);
      pfVar10 = param_2;
      do {
        fVar2 = *pfVar10;
        iVar8 = iVar8 + 1;
        fVar3 = *pfVar7;
        pfVar7 = pfVar7 + param_1[3];
        pfVar10 = pfVar10 + 1;
        fVar6 = fVar2 * fVar3 + fVar6;
      } while (iVar8 < iVar5);
      iVar9 = iVar9 + 1;
      *(float *)(iVar1 + param_3) = fVar6;
    } while (iVar9 < iVar4);
  }
  return;
}


