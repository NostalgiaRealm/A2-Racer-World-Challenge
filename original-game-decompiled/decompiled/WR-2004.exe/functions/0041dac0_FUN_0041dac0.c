
/* ==== FUN_0041dac0 @ 0041dac0 ==== 
 * signature: undefined FUN_0041dac0(void)
 * body: 0041dac0-0041dbb2
 */

void __thiscall FUN_0041dac0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_8;
  
  piVar3 = (int *)(*(int *)(param_2 + 0x20) + param_2);
  local_8 = (float)piVar3[4];
  fVar1 = (float)piVar3[5];
  fVar2 = *(float *)(param_1 + 0x48) * 0.5 + fVar1;
  local_20 = *(float *)(*(int *)(param_2 + 0x20) + 8 + param_2) - *(float *)(param_1 + 0x10);
  local_1c = (float)piVar3[3] - *(float *)(param_1 + 0x14);
  local_18 = local_8 - *(float *)(param_1 + 0x18);
  fVar4 = (float10)FUN_00569550();
  if ((float10)fVar2 * (float10)fVar2 <= fVar4) {
    return;
  }
  if ((float10)(fVar1 * fVar1) <= fVar4) {
    FUN_005cb9a0(param_1 + 0x30,&local_20);
    fVar4 = (float10)FUN_00569550();
    if ((float10)(fVar1 * fVar1) - fVar4 < (float10)-0.01) {
      return;
    }
  }
  if (*piVar3 == 0) {
    FUN_0041d5d0(piVar3[1] + (int)piVar3);
    return;
  }
  FUN_0041d9d0(piVar3 + 7);
  FUN_0041d9d0(*piVar3 + (int)piVar3);
  return;
}


