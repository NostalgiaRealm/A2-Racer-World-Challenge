
/* ==== thunk_FUN_004c9080 @ 004c9070 ==== 
 * signature: undefined thunk_FUN_004c9080(void)
 * body: 004c9070-004c9074
 * thunk to: FUN_004c9080
 */

void __fastcall thunk_FUN_004c9080(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fStack_14;
  
  iVar7 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x28) + 8) + 0x88) + 0x14);
  fVar2 = *(float *)(iVar7 + 0x19c);
  fVar3 = *(float *)(iVar7 + 0x1a0);
  fVar4 = *(float *)(iVar7 + 0x1a4);
  fVar5 = *(float *)(iVar7 + 0x1a8);
  fVar8 = (float10)FUN_00491260(*(undefined4 *)(iVar7 + 0x124));
  fVar8 = ABS((float10)*(float *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x28) + 8) + 0x208) /
              fVar8);
  fVar1 = (float)fVar8;
  fStack_14 = fVar2;
  if (((float10)fVar4 <= fVar8) && (fStack_14 = fVar3, fVar1 <= fVar5)) {
    fStack_14 = fVar2 - ABS(fVar2 - fVar3) * ((fVar1 - fVar4) / ABS(fVar5 - fVar4));
  }
  iVar7 = 0x5c;
  do {
    iVar6 = *(int *)(param_1 + 8);
    fVar1 = fStack_14;
    if (99 < iVar7) {
      fVar1 = 1.0 - fStack_14;
    }
    fVar8 = (float10)FUN_004c0250(fVar1 * 0.5,0,0x3f800000);
    *(float *)(iVar7 + iVar6) = (float)fVar8;
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x6c);
  return;
}


