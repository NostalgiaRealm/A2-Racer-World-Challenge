
/* ==== FUN_005d8bd0 @ 005d8bd0 ==== 
 * signature: undefined FUN_005d8bd0(void)
 * body: 005d8bd0-005d8c6c
 */

void __thiscall FUN_005d8bd0(byte *param_1,int *param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  
  if ((*param_1 & 0xc) == 0) {
    iVar4 = *param_2 + -1;
    pfVar2 = (float *)param_2[1];
    pfVar3 = (float *)param_2[2];
    do {
      fVar1 = *(float *)(param_3 + (int)pfVar2[9] * 4);
      iVar4 = iVar4 + -1;
      *(float *)(param_1 + 0xb0) = fVar1 * *pfVar3 + *(float *)(param_1 + 0xb0);
      *(float *)(param_1 + 0xb4) = fVar1 * pfVar3[1] + *(float *)(param_1 + 0xb4);
      *(float *)(param_1 + 0xb8) = fVar1 * pfVar3[2] + *(float *)(param_1 + 0xb8);
      fVar1 = *(float *)(param_1 + 0x40) * *(float *)(param_3 + (int)pfVar2[9] * 4);
      *(float *)(param_1 + 0xc0) = fVar1 * *pfVar2 + *(float *)(param_1 + 0xc0);
      *(float *)(param_1 + 0xc4) = fVar1 * pfVar2[1] + *(float *)(param_1 + 0xc4);
      *(float *)(param_1 + 200) = fVar1 * pfVar2[2] + *(float *)(param_1 + 200);
      pfVar2 = pfVar2 + 0xc;
      pfVar3 = pfVar3 + 4;
    } while (-1 < iVar4);
  }
  return;
}


