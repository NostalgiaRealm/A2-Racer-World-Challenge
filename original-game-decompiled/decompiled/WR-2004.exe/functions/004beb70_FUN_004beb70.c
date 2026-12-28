
/* ==== FUN_004beb70 @ 004beb70 ==== 
 * signature: undefined FUN_004beb70(void)
 * body: 004beb70-004beccf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __thiscall FUN_004beb70(undefined2 *param_1,undefined4 *param_2,float *param_3)

{
  float fVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  _DAT_0065727c = *param_2;
  _DAT_00657280 = param_2[1];
  _DAT_00657284 = param_2[2];
  uVar3 = __ftol();
  _DAT_00657268 = uVar3;
  _DAT_0065726c = __ftol();
  _DAT_00657270 = __ftol();
  _DAT_00657274 = __ftol();
  *param_1 = (short)uVar3;
  param_1[1] = DAT_0065726c;
  param_1[2] = DAT_00657270;
  fVar1 = *param_3;
  if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
    if (fVar1 < 0.999) {
      uVar2 = __ftol();
    }
    else {
      uVar2 = 0xff;
    }
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar2;
  fVar1 = param_3[1];
  if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
    if (fVar1 < 0.999) {
      uVar2 = __ftol();
    }
    else {
      uVar2 = 0xff;
    }
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)((int)param_1 + 7) = uVar2;
  fVar1 = param_3[2];
  if (!NAN(fVar1) && fVar1 < 0.001 != (fVar1 == 0.001)) {
    *(undefined1 *)(param_1 + 4) = 0;
    return param_1;
  }
  if (0.999 <= fVar1) {
    *(undefined1 *)(param_1 + 4) = 0xff;
    return param_1;
  }
  uVar2 = __ftol();
  *(undefined1 *)(param_1 + 4) = uVar2;
  return param_1;
}


