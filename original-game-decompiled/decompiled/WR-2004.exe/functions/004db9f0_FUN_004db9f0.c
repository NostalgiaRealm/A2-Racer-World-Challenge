
/* ==== FUN_004db9f0 @ 004db9f0 ==== 
 * signature: undefined FUN_004db9f0(void)
 * body: 004db9f0-004dbaf0
 */

undefined4 __thiscall FUN_004db9f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((*(uint *)(*(int *)(param_1 + 0x30) + 8) >> 3 & 1) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x30) + 0x6c);
  }
  fVar1 = *(float *)(param_2 + 0x250);
  fVar2 = *(float *)(param_2 + 0x84) - *(float *)(iVar5 + 0x84);
  fVar4 = *(float *)(param_2 + 0x88) - *(float *)(iVar5 + 0x88);
  fVar3 = *(float *)(param_2 + 0x8c) - *(float *)(iVar5 + 0x8c);
  fVar2 = (fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) -
          *(float *)(iVar5 + 0x28) * *(float *)(iVar5 + 0x28);
  if ((0.05 < fVar1) && (fVar1 < 5.0)) {
    fVar2 = (1.0 / fVar1) * (1.0 / fVar1) * fVar2;
  }
  if (fVar2 < *(float *)(DAT_00657358 + 0x14)) {
    if (fVar2 < *(float *)(DAT_00657358 + 0xc)) {
      return 5;
    }
    return 4;
  }
  if (fVar2 < *(float *)(DAT_00657358 + 0x1c)) {
    return 3;
  }
  uVar6 = 2;
  if (*(float *)(DAT_00657358 + 0x24) <= fVar2) {
    uVar6 = 1;
  }
  return uVar6;
}


