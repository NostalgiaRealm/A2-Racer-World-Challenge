
/* ==== FUN_0057d300 @ 0057d300 ==== 
 * signature: undefined FUN_0057d300(void)
 * body: 0057d300-0057d427
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0057d300(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar1 = *(float *)(param_3 + 0x84) - *(float *)(param_2 + 0x1c);
  fVar2 = *(float *)(param_3 + 0x88) - *(float *)(param_2 + 0x20);
  fVar3 = *(float *)(param_3 + 0x8c) - *(float *)(param_2 + 0x24);
  fVar1 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  if (*(int *)(param_1 + 0x18) == -0x40800000) {
    fVar2 = *(float *)(param_2 + 0x28);
    if (*(float *)(param_2 + 0x28) < _DAT_00667374) {
      fVar2 = _DAT_00667374;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x18);
  }
  fVar3 = _DAT_00651d14 * fVar2;
  if (0.0 <= _DAT_00651d1c) {
    fVar2 = _DAT_00651d1c + fVar3;
  }
  else {
    fVar2 = fVar2 * _DAT_00651d18;
  }
  if (fVar1 < fVar2 * fVar2) {
    if (fVar3 * fVar3 < fVar1) {
      iVar4 = __ftol();
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      else if (0xff < iVar4) {
        iVar4 = 0xff;
      }
    }
    else {
      iVar4 = 0xff;
    }
  }
  else {
    iVar4 = 0;
  }
  *(ushort *)(param_1 + 0x14) = (ushort)(byte)iVar4 << 3 | *(ushort *)(param_1 + 0x14) & 0xf807;
  return;
}


