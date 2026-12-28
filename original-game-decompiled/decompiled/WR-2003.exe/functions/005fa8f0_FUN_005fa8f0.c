
/* ==== FUN_005fa8f0 @ 005fa8f0 ==== 
 * signature: undefined FUN_005fa8f0(void)
 * body: 005fa8f0-005fac1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fa8f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  int *piVar3;
  double *pdVar4;
  int iVar5;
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
  if ((DAT_00667600 != 0) || (_DAT_00667dd0 < 8.988465674311579e+307)) {
    FUN_005f41c0(param_2,&local_48,&local_40);
    dVar2 = _DAT_00667e10;
    if (_DAT_00667dd0 < 8.988465674311579e+307) {
      dVar2 = _DAT_00667e10 - SQRT((double)DAT_006677a4) * _DAT_00667dd0;
    }
    local_48 = dVar2 + local_48;
    local_40 = local_40 - dVar2;
    if ((DAT_00667648 != 0) || (DAT_006676e4 != 0)) {
      local_48 = _DAT_00667c00 * 0.002 + local_48;
      local_40 = local_40 - _DAT_00667c00 * 0.002;
    }
  }
  else {
    local_48 = 0.0;
    local_40 = 0.0;
  }
  local_50 = FUN_005e0780(param_2);
  local_4c = FUN_005dc7f0(DAT_00667d64);
  if (local_50 != 0) {
    iVar5 = *(int *)(local_50 + 4);
    piVar3 = (int *)(local_50 + 8);
    while (iVar5 != 0) {
      FUN_005dbc20(&local_4c,*(undefined4 *)(iVar5 + 8));
      iVar5 = *piVar3;
      piVar3 = piVar3 + 1;
    }
  }
  if (DAT_00667668 == 0) {
    if (DAT_00667660 != 0) goto LAB_005faaad;
    if (DAT_00667658 == 0) goto LAB_005faa90;
  }
  else {
LAB_005faa90:
    FUN_005fa710(param_1,local_4c,param_2,(undefined4)local_48,local_48._4_4_,param_3);
LAB_005faaad:
    if ((DAT_00667658 == 0) &&
       (((DAT_00667660 != 0 || (DAT_00667668 != 0)) ||
        (local_48 - local_40 <= _DAT_00667c00 * 0.004)))) goto LAB_005fab1d;
  }
  iVar5 = 3;
  pdVar4 = (double *)(param_3 + 0x10);
  do {
    iVar5 = iVar5 + -1;
    *pdVar4 = 1.0 - *pdVar4;
    pdVar4 = pdVar4 + -1;
  } while (iVar5 != 0);
  FUN_005fa710(param_1,local_4c,param_2,(undefined4)local_40,local_40._4_4_,param_3);
LAB_005fab1d:
  FUN_005dc8c0(&local_4c);
  FUN_005dc8c0(&local_50);
  if (((DAT_006675ac != 0) || (DAT_006676e0 != 0)) &&
     (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00667df8 == 0)))) {
    iVar5 = *(int *)(param_2 + 0x3c);
    *(int *)(param_2 + 0x48) = DAT_00667e38;
    if (iVar5 != 0) {
      iVar1 = *(int *)(iVar5 + 4);
      piVar3 = (int *)(iVar5 + 8);
      while (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x48) != DAT_00667e38) {
          local_50 = FUN_005dc540(*(undefined4 *)(param_2 + 0x34),DAT_006677a4,
                                  (int)piVar3 + (-8 - *(int *)(param_2 + 0x3c)) >> 2,0);
          if (DAT_006675ac != 0) {
            FUN_005fcaf0(param_1,param_2,iVar1,local_50,&local_38);
          }
          if (DAT_006676e0 != 0) {
            FUN_005fceb0(param_1,*(undefined4 *)(*(int *)(local_50 + 4) + 8),
                         *(undefined4 *)(*(int *)(local_50 + 8) + 8),&local_20);
          }
          FUN_005dc270(&local_50);
        }
        iVar1 = *piVar3;
        piVar3 = piVar3 + 1;
      }
    }
  }
  return;
}


