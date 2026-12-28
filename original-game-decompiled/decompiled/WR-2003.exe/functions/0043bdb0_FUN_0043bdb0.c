
/* ==== FUN_0043bdb0 @ 0043bdb0 ==== 
 * signature: undefined FUN_0043bdb0(void)
 * body: 0043bdb0-0043bed3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043bdb0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_8;
  
  pfVar1 = *(float **)(param_1 + 0x40);
  pfVar1[0x15] = (float)((uint)pfVar1[0x15] & 0xffffff01 | 1);
  if (_DAT_00663a30 < *(float *)(param_1 + 0x58)) {
    pfVar1[0x17] = 1e+20;
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  local_8 = 0.0;
  if (_DAT_00663914 <= *(float *)(param_1 + 0x58)) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 0;
  }
  else {
    local_8 = (_DAT_00663914 - *(float *)(param_1 + 0x58)) * *(float *)(iVar2 + 0xb0);
  }
  fVar4 = (float10)FUN_0043bd20();
  fVar3 = pfVar1[0x1c];
  fVar5 = (float10)local_8;
  local_8 = 0.0;
  pfVar1[0x16] = (float)(fVar4 + fVar5 + fVar4 + fVar5);
  if (fVar3 != 0.0) {
    fVar5 = (float10)FUN_004536d0(pfVar1 + 0x2e);
    local_8 = (float)((float10)*(float *)((int)fVar3 + 0xc0) * (float10)*pfVar1 +
                      (float10)*(float *)((int)fVar3 + 0xc4) * (float10)pfVar1[1] +
                      (float10)*(float *)((int)fVar3 + 200) * (float10)pfVar1[2] + fVar5);
  }
  if (pfVar1[0x1d] != 0.0) {
    fVar5 = (float10)FUN_004536d0(pfVar1 + 0x32);
    fVar4 = (float10)FUN_004536d0(pfVar1);
    local_8 = (float)((float10)local_8 - (fVar4 + (float10)(float)fVar5));
  }
  pfVar1[0x17] = *(float *)(param_1 + 0x58) -
                 (pfVar1[0x16] * 0.5 + local_8) * *(float *)(iVar2 + 0xac);
  return;
}


