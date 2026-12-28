
/* ==== FUN_005cd090 @ 005cd090 ==== 
 * signature: undefined FUN_005cd090(void)
 * body: 005cd090-005cd0fc
 */

void FUN_005cd090(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = param_1[1];
  iVar5 = param_1[2];
  iVar9 = 0;
  if (0 < iVar4) {
    do {
      fVar6 = 0.0;
      iVar1 = iVar9 * 4;
      iVar8 = 0;
      pfVar7 = (float *)(*param_1 + iVar1);
      do {
        iVar2 = iVar8 * 4;
        fVar3 = *pfVar7;
        iVar8 = iVar8 + 1;
        pfVar7 = pfVar7 + param_1[3];
        fVar6 = *(float *)(param_2 + iVar2) * fVar3 + fVar6;
      } while (iVar8 < iVar5);
      iVar9 = iVar9 + 1;
      *(float *)(iVar1 + param_3) = fVar6;
    } while (iVar9 < iVar4);
  }
  return;
}


