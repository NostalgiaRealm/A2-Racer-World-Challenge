
/* ==== FUN_0041e0d0 @ 0041e0d0 ==== 
 * signature: undefined FUN_0041e0d0(void)
 * body: 0041e0d0-0041e1c9
 */

void __thiscall FUN_0041e0d0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float10 fVar5;
  float local_20;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(param_2 + 0x20);
  fVar2 = *(float *)(iVar1 + 0x14 + param_2);
  piVar4 = (int *)(iVar1 + param_2);
  local_c = (float)piVar4[3];
  local_8 = (float)piVar4[4];
  fVar3 = *(float *)(param_1 + 0x48) * 0.5 + fVar2;
  local_20 = *(float *)(iVar1 + 8 + param_2) - *(float *)(param_1 + 0x10);
  local_1c = local_c - *(float *)(param_1 + 0x14);
  local_18 = local_8 - *(float *)(param_1 + 0x18);
  fVar5 = (float10)FUN_0041ea30();
  if ((float10)fVar3 * (float10)fVar3 <= fVar5) {
    return;
  }
  if ((float10)(fVar2 * fVar2) <= fVar5) {
    FUN_0041ea50(param_1 + 0x30,&local_20);
    fVar5 = (float10)FUN_0041ea30();
    if ((float10)(fVar2 * fVar2) - fVar5 < (float10)-0.01) {
      return;
    }
  }
  if (*piVar4 == 0) {
    FUN_0041dbd0(piVar4[1] + (int)piVar4);
    return;
  }
  FUN_0041dfe0(piVar4 + 7);
  FUN_0041dfe0(*piVar4 + (int)piVar4);
  return;
}


