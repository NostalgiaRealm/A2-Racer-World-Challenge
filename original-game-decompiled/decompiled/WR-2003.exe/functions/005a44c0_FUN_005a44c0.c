
/* ==== FUN_005a44c0 @ 005a44c0 ==== 
 * signature: undefined FUN_005a44c0(void)
 * body: 005a44c0-005a4673
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_005a44c0(int param_1,float param_2)

{
  byte bVar1;
  float fVar2;
  uint uVar3;
  float10 fVar4;
  
  if (*(float *)(param_1 + 0x1c) == -3.4028235e+38) {
    *(float *)(param_1 + 0x1c) = param_2;
  }
  if (*(float *)(param_1 + 0x20) == -3.4028235e+38) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    if ((*(byte *)(param_1 + 8) & 1) == 1) {
      fVar4 = (float10)0.0;
    }
    else {
      fVar4 = (float10)param_2;
    }
  }
  else {
    fVar4 = (float10)param_2 - (float10)*(float *)(param_1 + 0x20);
  }
  fVar4 = fVar4 * (float10)*(float *)(param_1 + 0xc) + (float10)*(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x20) = param_2;
  *(float *)(param_1 + 0x24) = (float)fVar4;
  fVar4 = fVar4 + (float10)*(float *)(param_1 + 0x10);
  bVar1 = *(byte *)(param_1 + 8) >> 1;
  uVar3 = bVar1 & 3;
  if ((((_DAT_00666dc8 == *(float *)(param_1 + 0x18)) &&
       (_DAT_00666b6c == *(float *)(param_1 + 0x14))) && ((float10)_DAT_0066705c == fVar4)) &&
     (DAT_00651de4 == uVar3)) {
    return (float10)_DAT_00666e50;
  }
  _DAT_00666dc8 = *(float *)(param_1 + 0x18);
  _DAT_00666b6c = *(float *)(param_1 + 0x14);
  _DAT_0066705c = (float)fVar4;
  DAT_00651de4 = uVar3;
  if ((bVar1 & 3) == 0) {
    fVar2 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x14);
    if (fVar2 != 0.0) {
      fVar4 = (float10)FUN_0055a3ea();
      fVar4 = fVar4 + (float10)*(float *)(param_1 + 0x14);
      if (fVar4 < (float10)0.0) {
        fVar4 = fVar4 + (float10)fVar2;
      }
      goto LAB_005a463c;
    }
  }
  else {
    if (uVar3 != 1) goto LAB_005a463c;
    fVar2 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x14);
    if (fVar2 != 0.0) {
      fVar4 = (float10)FUN_0055a3ea();
      if (fVar4 < (float10)0.0) {
        fVar4 = fVar4 + (float10)(fVar2 + fVar2);
      }
      if ((float10)fVar2 < fVar4) {
        fVar4 = (float10)(fVar2 + fVar2) - fVar4;
      }
      fVar4 = fVar4 + (float10)*(float *)(param_1 + 0x14);
      goto LAB_005a463c;
    }
  }
  fVar4 = (float10)*(float *)(param_1 + 0x14);
LAB_005a463c:
  if ((float10)*(float *)(param_1 + 0x18) < fVar4) {
    _DAT_00666e50 = *(float *)(param_1 + 0x18);
    return (float10)*(float *)(param_1 + 0x18);
  }
  if (fVar4 < (float10)*(float *)(param_1 + 0x14)) {
    fVar4 = (float10)*(float *)(param_1 + 0x14);
  }
  _DAT_00666e50 = (float)fVar4;
  return fVar4;
}


