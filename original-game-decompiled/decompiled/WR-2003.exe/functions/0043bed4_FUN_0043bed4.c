
/* ==== FUN_0043bed4 @ 0043bed4 ==== 
 * signature: undefined FUN_0043bed4(void)
 * body: 0043bed4-0043bedf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043bed4(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int unaff_EBX;
  float10 fVar4;
  float10 fVar5;
  float fStack_8;
  
  *(char *)(unaff_EBX + -0x7d) = *(char *)(unaff_EBX + -0x7d) + (char)unaff_EBX;
  pfVar1 = *(float **)(param_1 + 0x44);
  pfVar1[0x15] = (float)((uint)pfVar1[0x15] & 0xffffff01 | 1);
  if (_DAT_00663a30 < *(float *)(param_1 + 0x5c)) {
    pfVar1[0x17] = 1e+20;
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x18);
  fStack_8 = 0.0;
  if (_DAT_00663914 <= *(float *)(param_1 + 0x5c)) {
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x58) = 0;
  }
  else {
    fStack_8 = (_DAT_00663914 - *(float *)(param_1 + 0x5c)) * *(float *)(iVar2 + 0xb0);
  }
  fVar4 = (float10)FUN_0043bd20();
  fVar3 = pfVar1[0x1c];
  fVar5 = (float10)fStack_8;
  fStack_8 = 0.0;
  pfVar1[0x16] = (float)(fVar4 + fVar5 + fVar4 + fVar5);
  if (fVar3 != 0.0) {
    fVar5 = (float10)FUN_004536d0(pfVar1 + 0x2e);
    fStack_8 = (float)((float10)*(float *)((int)fVar3 + 0xc0) * (float10)*pfVar1 +
                       (float10)*(float *)((int)fVar3 + 0xc4) * (float10)pfVar1[1] +
                       (float10)*(float *)((int)fVar3 + 200) * (float10)pfVar1[2] + fVar5);
  }
  if (pfVar1[0x1d] != 0.0) {
    fVar5 = (float10)FUN_004536d0(pfVar1 + 0x32);
    fVar4 = (float10)FUN_004536d0(pfVar1);
    fStack_8 = (float)((float10)fStack_8 - (fVar4 + (float10)(float)fVar5));
  }
  pfVar1[0x17] = *(float *)(param_1 + 0x5c) -
                 (pfVar1[0x16] * 0.5 + fStack_8) * *(float *)(iVar2 + 0xac);
  return;
}


