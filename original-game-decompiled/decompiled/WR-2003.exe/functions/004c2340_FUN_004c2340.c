
/* ==== FUN_004c2340 @ 004c2340 ==== 
 * signature: undefined FUN_004c2340(void)
 * body: 004c2340-004c249f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __thiscall FUN_004c2340(undefined2 *param_1,undefined4 *param_2,float *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  _DAT_006657d0 = *param_2;
  _DAT_006657d4 = param_2[1];
  _DAT_006657d8 = param_2[2];
  uVar2 = __ftol();
  _DAT_006657b8 = uVar2;
  _DAT_006657bc = __ftol();
  _DAT_006657c0 = __ftol();
  _DAT_006657c4 = __ftol();
  *param_1 = (short)uVar2;
  param_1[1] = DAT_006657bc;
  param_1[2] = DAT_006657c0;
  if (0.001 < *param_3) {
    if (*param_3 < 0.999) {
      uVar1 = __ftol();
    }
    else {
      uVar1 = 0xff;
    }
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar1;
  if (0.001 < param_3[1]) {
    if (param_3[1] < 0.999) {
      uVar1 = __ftol();
    }
    else {
      uVar1 = 0xff;
    }
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)((int)param_1 + 7) = uVar1;
  if (param_3[2] <= 0.001) {
    *(undefined1 *)(param_1 + 4) = 0;
    return param_1;
  }
  if (0.999 <= param_3[2]) {
    *(undefined1 *)(param_1 + 4) = 0xff;
    return param_1;
  }
  uVar1 = __ftol();
  *(undefined1 *)(param_1 + 4) = uVar1;
  return param_1;
}


