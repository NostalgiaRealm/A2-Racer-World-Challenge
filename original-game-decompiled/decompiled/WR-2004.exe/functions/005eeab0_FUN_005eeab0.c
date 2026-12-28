
/* ==== FUN_005eeab0 @ 005eeab0 ==== 
 * signature: undefined FUN_005eeab0(void)
 * body: 005eeab0-005eedd3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eeab0(undefined4 param_1,int param_2,int param_3)

{
  double dVar1;
  int iVar2;
  int *piVar3;
  int local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3ff00000;
  local_10 = 0;
  local_c = 0;
  if ((DAT_00658f48 != 0) || (_DAT_00659718 < 8.988465674311579e+307)) {
    FUN_005e8520(param_2,&local_48,&local_40);
    dVar1 = _DAT_00659758;
    if (_DAT_00659718 < 8.988465674311579e+307) {
      dVar1 = _DAT_00659758 - SQRT((double)DAT_006590ec) * _DAT_00659718;
    }
    local_48 = local_48 + dVar1;
    local_40 = local_40 - dVar1;
    if ((DAT_00658f90 != 0) || (DAT_0065902c != 0)) {
      local_48 = local_48 + _DAT_00659548 * 0.002;
      local_40 = local_40 - _DAT_00659548 * 0.002;
    }
  }
  else {
    local_48 = 0.0;
    local_40 = 0.0;
  }
  local_50 = FUN_005d4dc0(param_2);
  local_4c = FUN_005d0ea0(DAT_006596ac);
  if (local_50 != 0) {
    piVar3 = (int *)(local_50 + 4);
    iVar2 = *(int *)(local_50 + 4);
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      FUN_005d02c0(&local_4c,*(undefined4 *)(iVar2 + 8));
      iVar2 = *piVar3;
    }
  }
  if (DAT_00658fb0 == 0) {
    if (DAT_00658fa8 != 0) goto LAB_005eec6a;
    if (DAT_00658fa0 == 0) goto LAB_005eec4d;
  }
  else {
LAB_005eec4d:
    FUN_005ee8f0(param_1,local_4c,param_2,(undefined4)local_48,local_48._4_4_,param_3);
LAB_005eec6a:
    if ((DAT_00658fa0 == 0) &&
       (((DAT_00658fa8 != 0 || (DAT_00658fb0 != 0)) ||
        (local_48 - local_40 <= _DAT_00659548 * 0.004)))) goto LAB_005eecd3;
  }
  iVar2 = 3;
  do {
    iVar2 = iVar2 + -1;
    *(double *)(param_3 + iVar2 * 8) = 1.0 - *(double *)(param_3 + iVar2 * 8);
  } while (iVar2 != 0);
  FUN_005ee8f0(param_1,local_4c,param_2,(undefined4)local_40,local_40._4_4_,param_3);
LAB_005eecd3:
  FUN_005d0f70(&local_4c);
  FUN_005d0f70(&local_50);
  if (((DAT_00658ef4 != 0) || (DAT_00659028 != 0)) &&
     (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00659740 == 0)))) {
    iVar2 = *(int *)(param_2 + 0x3c);
    *(int *)(param_2 + 0x48) = DAT_00659780;
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar3 = piVar3 + 1;
        if (*(int *)(iVar2 + 0x48) != DAT_00659780) {
          local_50 = FUN_005d0be0(*(undefined4 *)(param_2 + 0x34),DAT_006590ec,
                                  (int)piVar3 + (-8 - *(int *)(param_2 + 0x3c)) >> 2,0);
          if (DAT_00658ef4 != 0) {
            FUN_005f0b50(param_1,param_2,iVar2,local_50,&local_38);
          }
          if (DAT_00659028 != 0) {
            FUN_005f0ef0(param_1,*(undefined4 *)(*(int *)(local_50 + 4) + 8),
                         *(undefined4 *)(*(int *)(local_50 + 8) + 8),&local_20);
          }
          FUN_005d0910(&local_50);
        }
        iVar2 = *piVar3;
      }
    }
  }
  return;
}


