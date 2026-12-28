
/* ==== FUN_004bcf60 @ 004bcf60 ==== 
 * signature: undefined FUN_004bcf60(void)
 * body: 004bcf60-004bcfd6
 */

int __thiscall FUN_004bcf60(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float local_4;
  
  iVar7 = -1;
  iVar6 = 0;
  local_4 = 3.4028235e+38;
  if (*(ushort *)(param_1 + 0xc) != 0) {
    piVar5 = *(int **)(param_1 + 8);
    do {
      iVar1 = *piVar5;
      fVar2 = *param_2 - *(float *)(iVar1 + 8);
      fVar4 = param_2[1] - *(float *)(iVar1 + 0xc);
      fVar3 = param_2[2] - *(float *)(iVar1 + 0x10);
      fVar2 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
      if ((iVar7 == -1) || (fVar2 < local_4)) {
        iVar7 = iVar6;
        local_4 = fVar2;
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return iVar7;
}


