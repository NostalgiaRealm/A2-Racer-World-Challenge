
/* ==== FUN_00541b10 @ 00541b10 ==== 
 * signature: undefined FUN_00541b10(void)
 * body: 00541b10-00541c8d
 */

float10 __thiscall FUN_00541b10(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_c;
  
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  iVar4 = *(int *)(iVar2 + 0x228);
  if (iVar4 == 0) {
    local_c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_004c0250(ABS(*(float *)(iVar4 + 0x24) - *(float *)(iVar2 + 0x1c0)) /
                                  *(float *)(param_1 + 0x18),0,0x3f800000);
    local_c = (float)fVar5;
  }
  fVar5 = (float10)FUN_004c1cd0(*(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x228));
  fVar5 = (float10)FUN_004c0250((float)fVar5,*(undefined4 *)(param_1 + 0x1c),
                                *(undefined4 *)(param_1 + 0x20));
  fVar1 = (float)((float10)1.0 -
                 (fVar5 - (float10)*(float *)(param_1 + 0x1c)) /
                 ((float10)*(float *)(param_1 + 0x20) - (float10)*(float *)(param_1 + 0x1c)));
  if (*(char *)(param_1 + 0x26) == '\0') {
    fVar5 = (float10)0.0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    uVar3 = FUN_0053f1a0(*(undefined4 *)(param_2 + 0xc));
    uVar3 = FUN_0053f190(uVar3);
    uVar3 = FUN_0053f190(iVar2,uVar3);
    iVar4 = FUN_0053f1b0(uVar3);
    if (iVar4 < 1) {
      fVar5 = (float10)FUN_004c0250((float)-iVar4 / (float)*(int *)(iVar2 + 0x140),0,0x3f800000);
    }
    else if (*(int *)(iVar2 + 0x13c) < iVar4) {
      fVar5 = (float10)1.0;
    }
    else {
      fVar5 = (float10)0.0;
    }
  }
  if (local_c <= fVar1) {
    if (fVar5 < (float10)fVar1) {
      fVar5 = (float10)fVar1;
    }
  }
  else if (fVar5 < (float10)local_c) {
    return ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10)) *
           (float10)local_c + (float10)*(float *)(param_1 + 0x10);
  }
  return ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10)) * fVar5 +
         (float10)*(float *)(param_1 + 0x10);
}


