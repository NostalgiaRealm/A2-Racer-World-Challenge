
/* ==== FUN_004d38d0 @ 004d38d0 ==== 
 * signature: undefined FUN_004d38d0(void)
 * body: 004d38d0-004d39be
 */

void __thiscall FUN_004d38d0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  if ((*(int *)(param_1 + 0xa4) != 1) && (*(int *)(param_1 + 0xa4) != 2)) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    return;
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  if ((iVar2 != 0) && (*(float *)(*(int *)(iVar2 + 8) + 0x1ec) < 0.0)) {
    fVar1 = *(float *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(float *)(param_1 + 0xb8) = fVar1 + *(float *)(param_1 + 0xb8);
    return;
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  iVar2 = *(int *)(iVar2 + 8);
  fVar1 = *(float *)(iVar2 + 0x1c0) - *(float *)(param_1 + 0xa8);
  fVar5 = *(float *)(iVar2 + 0x1c4) - *(float *)(param_1 + 0xac);
  fVar4 = *(float *)(iVar2 + 0x1c8) - *(float *)(param_1 + 0xb0);
  if (*(float *)(param_1 + 0x8c) < SQRT(fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4)) {
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar2 + 0x1c0);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar2 + 0x1c4);
    uVar3 = *(undefined4 *)(iVar2 + 0x1c8);
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb0) = uVar3;
    return;
  }
  *(float *)(param_1 + 0xb4) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0xb4);
  return;
}


