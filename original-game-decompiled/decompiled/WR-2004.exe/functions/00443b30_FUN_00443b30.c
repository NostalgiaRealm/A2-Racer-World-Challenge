
/* ==== FUN_00443b30 @ 00443b30 ==== 
 * signature: undefined FUN_00443b30(void)
 * body: 00443b30-00443b8d
 */

undefined4 __thiscall FUN_00443b30(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  
  fVar3 = 0.0;
  iVar6 = *(int *)(param_1 + 4);
  pfVar5 = (float *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) * param_2 * 4);
  if (0 < iVar6) {
    pfVar4 = *(float **)(param_1 + 0x14);
    do {
      fVar1 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      fVar2 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      iVar6 = iVar6 + -1;
      fVar3 = fVar1 * fVar2 + fVar3;
    } while (iVar6 != 0);
  }
  if (*(float *)(*(int *)(param_1 + 0x10) + param_2 * 4) <=
      ABS(*(float *)(*(int *)(param_1 + 0x10) + param_2 * 4) * 1e-05) + fVar3) {
    return 1;
  }
  return 0;
}


