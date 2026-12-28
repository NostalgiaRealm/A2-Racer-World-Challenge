
/* ==== FUN_0061331f @ 0061331f ==== 
 * signature: undefined FUN_0061331f(void)
 * body: 0061331f-006133b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0061331f(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  size_t sVar2;
  uint *puVar3;
  byte *_Str;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  _Str = param_1;
  while( true ) {
    if (DAT_0064f52c < 2) {
      uVar1 = (byte)PTR_DAT_0064f320[(uint)*_Str * 2] & 8;
    }
    else {
      uVar1 = FUN_0055e54e(*_Str,8);
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar6 = 0;
  uVar5 = 0;
  sVar2 = _strlen((char *)_Str);
  puVar3 = (uint *)FUN_0055e7f4(_Str,sVar2,uVar5,uVar6);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _Str + puVar3[1];
  }
  uVar1 = *puVar3;
  if ((uVar1 & 0x240) == 0) {
    if ((uVar1 & 0x81) == 0) {
      if ((uVar1 & 0x100) == 0) {
        return (float10)*(double *)(puVar3 + 4);
      }
      fVar4 = (float10)0;
    }
    else {
      fVar4 = (float10)_DAT_00663168;
      if (*_Str == 0x2d) {
        fVar4 = -fVar4;
      }
    }
    _DAT_0066666c = 0x22;
  }
  else {
    fVar4 = (float10)0;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
  }
  return fVar4;
}


