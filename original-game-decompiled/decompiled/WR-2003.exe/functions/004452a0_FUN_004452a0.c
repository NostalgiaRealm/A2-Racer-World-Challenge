
/* ==== FUN_004452a0 @ 004452a0 ==== 
 * signature: undefined FUN_004452a0(void)
 * body: 004452a0-004452fe
 */

undefined4 __thiscall FUN_004452a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  
  fVar2 = 0.0;
  iVar5 = *(int *)(param_1 + 4);
  if (0 < iVar5) {
    pfVar3 = *(float **)(param_1 + 0x14);
    pfVar4 = (float *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) * param_2 * 4);
    do {
      fVar1 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar5 = iVar5 + -1;
      fVar2 = fVar1 * *pfVar4 + fVar2;
      pfVar4 = pfVar4 + 1;
    } while (iVar5 != 0);
  }
  if (*(float *)(*(int *)(param_1 + 0x10) + param_2 * 4) <=
      ABS(*(float *)(*(int *)(param_1 + 0x10) + param_2 * 4) * 1e-05) + fVar2) {
    return 1;
  }
  return 0;
}


