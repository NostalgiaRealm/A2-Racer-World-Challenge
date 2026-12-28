
/* ==== FUN_005405b0 @ 005405b0 ==== 
 * signature: undefined FUN_005405b0(void)
 * body: 005405b0-00540746
 */

float10 __thiscall FUN_005405b0(int param_1,undefined4 param_2,float param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 0x4c) == '\0') {
    uVar7 = *(undefined4 *)(param_1 + 0x3c);
    FUN_00548dc0(uVar7);
    FUN_00548810(uVar7);
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  iVar1 = *(int *)(*(int *)(param_4 + 0xa0) + 8);
  fVar2 = (*(float *)(iVar1 + 0x1c0) - *(float *)(iVar4 + 0x1c0)) * *(float *)(iVar4 + 0x1cc) +
          (*(float *)(iVar1 + 0x1c4) - *(float *)(iVar4 + 0x1c4)) * *(float *)(iVar4 + 0x1d8) +
          (*(float *)(iVar1 + 0x1c8) - *(float *)(iVar4 + 0x1c8)) * *(float *)(iVar4 + 0x1e4);
  fVar3 = (*(float *)(iVar1 + 0x1c0) - *(float *)(iVar4 + 0x1c0)) * *(float *)(iVar4 + 0x1d0) +
          (*(float *)(iVar1 + 0x1c4) - *(float *)(iVar4 + 0x1c4)) * *(float *)(iVar4 + 0x1dc) +
          (*(float *)(iVar1 + 0x1c8) - *(float *)(iVar4 + 0x1c8)) * *(float *)(iVar4 + 0x1e8);
  if ((((fVar3 < *(float *)(param_1 + 0x40)) && (-*(float *)(param_1 + 0x40) < fVar3)) &&
      (-*(float *)(param_1 + 0x44) < fVar2)) && (fVar2 < *(float *)(param_1 + 0x44))) {
    fVar5 = (float10)FUN_004c0250(1.0 - param_3 / *(float *)(param_1 + 0x40),0,0x3f800000);
    uVar7 = *(undefined4 *)(*(int *)(param_4 + 0xa0) + 8);
    FUN_00548dc0(uVar7);
    iVar4 = FUN_00548970(uVar7);
    if (*(int *)(param_1 + 0x38) <= iVar4) {
      fVar6 = (float10)FUN_004c0250((float)((iVar4 - *(int *)(param_1 + 0x38)) /
                                           *(int *)(param_1 + 0x48)),0,0x3f800000);
      return fVar6 * (float10)(float)fVar5;
    }
  }
  return (float10)0.0;
}


