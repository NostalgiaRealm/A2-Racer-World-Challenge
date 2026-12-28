
/* ==== FUN_004bc920 @ 004bc920 ==== 
 * signature: undefined FUN_004bc920(void)
 * body: 004bc920-004bc9a8
 */

float10 __thiscall FUN_004bc920(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar6 = (int)param_2;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar8 = -1;
  iVar7 = 0;
  param_2 = 3.4028235e+38;
  if (*(ushort *)(iVar1 + 0xc) != 0) {
    piVar9 = *(int **)(iVar1 + 8);
    do {
      iVar2 = *piVar9;
      fVar3 = *(float *)(iVar6 + 0x84) - *(float *)(iVar2 + 8);
      fVar4 = *(float *)(iVar6 + 0x88) - *(float *)(iVar2 + 0xc);
      fVar5 = *(float *)(iVar6 + 0x8c) - *(float *)(iVar2 + 0x10);
      fVar3 = fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3;
      if ((iVar8 == -1) || (fVar3 < param_2)) {
        iVar8 = iVar7;
        param_2 = fVar3;
      }
      iVar7 = iVar7 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  return (float10)*(float *)(*(int *)(*(int *)(iVar1 + 8) + iVar8 * 4) + 0x40);
}


