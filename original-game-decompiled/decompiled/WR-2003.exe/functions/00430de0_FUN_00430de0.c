
/* ==== FUN_00430de0 @ 00430de0 ==== 
 * signature: undefined FUN_00430de0(void)
 * body: 00430de0-00430e78
 */

float10 __thiscall FUN_00430de0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_2 + 0x98);
  fVar2 = *(float *)(iVar1 + 0x168) + *(float *)(iVar1 + 0x160) + 1e-10;
  fVar3 = (float10)fVar2 * (float10)*(float *)(param_1 + 0x20);
  fVar4 = (float10)*(float *)(iVar1 + 4) * (float10)*(float *)(param_1 + 0x24);
  if (fVar4 < fVar3) {
    fVar3 = (float10)(float)fVar4;
  }
  if (fVar3 < (float10)*(float *)(param_1 + 0x28)) {
    fVar3 = (float10)*(float *)(param_1 + 0x28);
  }
  if ((float10)*(float *)(param_1 + 0x2c) < fVar3) {
    fVar3 = (float10)*(float *)(param_1 + 0x2c);
  }
  fVar3 = fVar3 - (float10)*(float *)(*(int *)(param_1 + 8) + 0xac) * (float10)fVar2;
  fVar2 = fVar2 * *(float *)(param_1 + 0x30) + *(float *)(iVar1 + 4);
  if (fVar3 < (float10)fVar2) {
    fVar3 = (float10)fVar2;
  }
  return fVar3;
}


