
/* ==== FUN_005f4db0 @ 005f4db0 ==== 
 * signature: undefined FUN_005f4db0(void)
 * body: 005f4db0-005f4db6;005f4db8-005f4f3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f4db0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_scalelast__scale_last_coordin_0065e6ec,param_4,param_5,param_6,
                 param_7,param_8,param_9);
  }
  _DAT_00667e90 = (double)CONCAT44(param_9,param_8);
  dVar2 = (double)CONCAT44(param_7,param_6) - (double)CONCAT44(param_5,param_4);
  DAT_00667e88 = param_6;
  DAT_00667e80 = param_4;
  DAT_00667e84 = param_5;
  DAT_00667e8c = param_7;
  if ((_DAT_00667c20 <= _DAT_00667e90) || (_DAT_00667e90 <= -_DAT_00667c20)) {
    if ((_DAT_00667c20 < dVar2 / _DAT_00667e90) || (dVar2 / _DAT_00667e90 < -_DAT_00667c20)) {
      dVar1 = _DAT_00667e90 / dVar2;
      goto LAB_005f4efa;
    }
  }
  else {
    dVar1 = _DAT_00667e90;
    if (_DAT_00667e90 < 0.0) {
      dVar1 = -_DAT_00667e90;
    }
    dVar3 = dVar2;
    if (dVar2 < 0.0) {
      dVar3 = -dVar2;
    }
    if (dVar1 < dVar3) {
      dVar1 = _DAT_00667e90 / dVar2;
      goto LAB_005f4efa;
    }
  }
  FUN_00424060(s_qhull_input_error__last_coordina_0065e670,param_8,param_9,param_4,param_5,param_6,
               param_7,dVar2);
  FUN_005e77f0(1,0,0);
  dVar1 = 0.0;
LAB_005f4efa:
  pdVar4 = (double *)(param_3 * 8 + -8 + param_1);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *pdVar4 = dVar1 * *pdVar4 +
              -(((double)CONCAT44(param_5,param_4) * (double)CONCAT44(param_9,param_8)) / dVar2);
    pdVar4 = pdVar4 + param_3;
  }
  return;
}


