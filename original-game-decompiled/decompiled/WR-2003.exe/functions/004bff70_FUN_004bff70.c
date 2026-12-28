
/* ==== FUN_004bff70 @ 004bff70 ==== 
 * signature: undefined FUN_004bff70(void)
 * body: 004bff70-004bfffa
 */

float10 __thiscall FUN_004bff70(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = (int)param_2;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar9 = -1;
  iVar8 = 0;
  param_2 = 3.4028235e+38;
  if (*(ushort *)(iVar1 + 0xc) != 0) {
    piVar7 = *(int **)(iVar1 + 8);
    do {
      iVar2 = *piVar7;
      fVar3 = *(float *)(iVar6 + 0x84) - *(float *)(iVar2 + 8);
      fVar4 = *(float *)(iVar6 + 0x88) - *(float *)(iVar2 + 0xc);
      fVar5 = *(float *)(iVar6 + 0x8c) - *(float *)(iVar2 + 0x10);
      fVar3 = fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3;
      if ((iVar9 == -1) || (fVar3 < param_2)) {
        iVar9 = iVar8;
        param_2 = fVar3;
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  return (float10)*(float *)(*(int *)(*(int *)(iVar1 + 8) + iVar9 * 4) + 0x40);
}


