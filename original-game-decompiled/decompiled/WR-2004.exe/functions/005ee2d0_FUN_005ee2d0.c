
/* ==== FUN_005ee2d0 @ 005ee2d0 ==== 
 * signature: undefined FUN_005ee2d0(void)
 * body: 005ee2d0-005ee48f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ee2d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  double dVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10 [12];
  
  FUN_005eac60(param_2,&local_24,&local_28,local_10);
  if ((DAT_00658f48 != 0) || (_DAT_00659718 < 8.988465674311579e+307)) {
    FUN_005e8520(param_2,&local_20,&local_18);
    dVar1 = _DAT_00659758;
    if (_DAT_00659718 < 8.988465674311579e+307) {
      dVar1 = _DAT_00659758 - SQRT((double)DAT_006590ec) * _DAT_00659718;
    }
    local_20 = local_20 + dVar1;
    local_18 = local_18 - dVar1;
    if ((DAT_00658f90 != 0) || (DAT_0065902c != 0)) {
      local_20 = local_20 + _DAT_00659548 * 0.002;
      local_18 = local_18 - _DAT_00659548 * 0.002;
    }
  }
  else {
    local_20 = 0.0;
    local_18 = 0.0;
  }
  if (DAT_00658fb0 == 0) {
    if (DAT_00658fa8 != 0) goto LAB_005ee401;
    if (DAT_00658fa0 == 0) goto LAB_005ee3e4;
  }
  else {
LAB_005ee3e4:
    FUN_005ee490(param_1,local_24,local_28,param_2,(undefined4)local_20,local_20._4_4_,param_3);
LAB_005ee401:
    if ((DAT_00658fa0 == 0) &&
       (((DAT_00658fa8 != 0 || (DAT_00658fb0 != 0)) ||
        (local_20 - local_18 <= _DAT_00659548 * 0.004)))) goto LAB_005ee46c;
  }
  iVar2 = 3;
  do {
    iVar2 = iVar2 + -1;
    *(double *)(param_3 + iVar2 * 8) = 1.0 - *(double *)(param_3 + iVar2 * 8);
  } while (iVar2 != 0);
  FUN_005ee490(param_1,local_24,local_28,param_2,(undefined4)local_18,local_18._4_4_,param_3);
LAB_005ee46c:
  FUN_005db770(local_28,DAT_006596a4);
  FUN_005db770(local_24,DAT_006596a4);
  return;
}


