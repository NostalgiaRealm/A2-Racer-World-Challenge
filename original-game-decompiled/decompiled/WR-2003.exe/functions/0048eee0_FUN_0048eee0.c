
/* ==== FUN_0048eee0 @ 0048eee0 ==== 
 * signature: undefined FUN_0048eee0(void)
 * body: 0048eee0-0048ef96
 */

void __fastcall FUN_0048eee0(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0xe4) + iVar2 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 200));
  }
  iVar2 = *(int *)(param_1 + 200);
  fVar1 = 0.0;
  if (0 < iVar2) {
    pfVar3 = *(float **)(param_1 + 0xe4);
    iVar4 = iVar2;
    do {
      fVar1 = fVar1 + *pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(float *)(param_1 + 0xcc) = fVar1 / (float)iVar2;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xcc);
  *(float *)(param_1 + 0xbc) =
       ABS(*(float *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xa4) * 4) *
           *(float *)(param_1 + 0xb8) * *(float *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xbc);
  *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x9c) * *(float *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x48);
  return;
}


