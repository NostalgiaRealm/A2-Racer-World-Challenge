
/* ==== FUN_005d8909 @ 005d8909 ==== 
 * signature: undefined FUN_005d8909(void)
 * body: 005d8909-005d890f
 */

void FUN_005d8909(undefined4 param_1,int *param_2,float *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  byte bVar7;
  undefined4 in_EAX;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  byte *pbVar8;
  
  bVar7 = (char)in_EAX - 0x3e;
  pbVar8 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar7);
  *pbVar8 = *pbVar8 | bVar7;
  iVar4 = param_2[1];
  iVar5 = param_2[2];
  iVar11 = 0;
  if (0 < iVar4) {
    do {
      fVar6 = 0.0;
      iVar1 = iVar11 * 4;
      iVar10 = 0;
      pfVar9 = (float *)(*param_2 + iVar1);
      pfVar12 = param_3;
      do {
        fVar2 = *pfVar12;
        iVar10 = iVar10 + 1;
        fVar3 = *pfVar9;
        pfVar9 = pfVar9 + param_2[3];
        pfVar12 = pfVar12 + 1;
        fVar6 = fVar2 * fVar3 + fVar6;
      } while (iVar10 < iVar5);
      iVar11 = iVar11 + 1;
      *(float *)(iVar1 + param_4) = fVar6;
    } while (iVar11 < iVar4);
  }
  return;
}


