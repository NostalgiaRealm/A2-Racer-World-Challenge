
/* ==== FUN_005e9060 @ 005e9060 ==== 
 * signature: undefined FUN_005e9060(void)
 * body: 005e9060-005e91e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e9060(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_scalelast__scale_last_coordin_00650180,param_4,param_5,param_6,
                 param_7,param_8,param_9);
  }
  _DAT_006597d8 = (double)CONCAT44(param_9,param_8);
  dVar2 = (double)CONCAT44(param_7,param_6) - (double)CONCAT44(param_5,param_4);
  DAT_006597d0 = param_6;
  DAT_006597c8 = param_4;
  DAT_006597cc = param_5;
  DAT_006597d4 = param_7;
  if ((_DAT_00659568 <= _DAT_006597d8) || (_DAT_006597d8 <= -_DAT_00659568)) {
    if ((_DAT_00659568 < dVar2 / _DAT_006597d8) || (dVar2 / _DAT_006597d8 < -_DAT_00659568)) {
      dVar1 = _DAT_006597d8 / dVar2;
      goto LAB_005e91a4;
    }
  }
  else {
    dVar1 = _DAT_006597d8;
    if (_DAT_006597d8 < 0.0) {
      dVar1 = -_DAT_006597d8;
    }
    dVar3 = dVar2;
    if (dVar2 < 0.0) {
      dVar3 = -dVar2;
    }
    if (dVar1 < dVar3) {
      dVar1 = _DAT_006597d8 / dVar2;
      goto LAB_005e91a4;
    }
  }
  FUN_004238b0(s_qhull_input_error__last_coordina_00650100,param_8,param_9,param_4,param_5,param_6,
               param_7,dVar2);
  FUN_005dbda0(1,0,0);
  dVar1 = 0.0;
LAB_005e91a4:
  pdVar4 = (double *)(param_3 * 8 + -8 + param_1);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *pdVar4 = dVar1 * *pdVar4 +
              -(((double)CONCAT44(param_5,param_4) * (double)CONCAT44(param_9,param_8)) / dVar2);
    pdVar4 = pdVar4 + param_3;
  }
  return;
}


