
/* ==== FUN_005ee5a0 @ 005ee5a0 ==== 
 * signature: undefined FUN_005ee5a0(void)
 * body: 005ee5a0-005ee8e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ee5a0(undefined4 param_1,int param_2,int param_3)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_58;
  int local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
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
    FUN_005e8520(param_2,&local_50,&local_48);
    dVar1 = _DAT_00659758;
    if (_DAT_00659718 < 8.988465674311579e+307) {
      dVar1 = _DAT_00659758 - SQRT((double)DAT_006590ec) * _DAT_00659718;
    }
    local_50 = local_50 + dVar1;
    local_48 = local_48 - dVar1;
    if ((DAT_00658f90 != 0) || (DAT_0065902c != 0)) {
      local_50 = local_50 + _DAT_00659548 * 0.002;
      local_48 = local_48 - _DAT_00659548 * 0.002;
    }
  }
  else {
    local_50 = 0.0;
    local_48 = 0.0;
  }
  local_54 = FUN_005d4dc0(param_2);
  uVar2 = FUN_005d0e40(local_54);
  local_58 = FUN_005d0ea0(uVar2);
  if (local_54 != 0) {
    piVar4 = (int *)(local_54 + 4);
    iVar3 = *(int *)(local_54 + 4);
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      DAT_00659a10 = DAT_00659a10 + 1;
      FUN_005e4320(*(undefined4 *)(iVar3 + 8),param_2,&local_40);
      uVar2 = FUN_005e5860(*(undefined4 *)(iVar3 + 8),param_2,local_40,local_3c);
      FUN_005d02c0(&local_58,uVar2);
      iVar3 = *piVar4;
    }
  }
  if (DAT_00658fb0 == 0) {
    if (DAT_00658fa8 != 0) goto LAB_005ee787;
    if (DAT_00658fa0 == 0) goto LAB_005ee76a;
  }
  else {
LAB_005ee76a:
    FUN_005ee8f0(param_1,local_58,param_2,(undefined4)local_50,local_50._4_4_,param_3);
LAB_005ee787:
    if ((DAT_00658fa0 == 0) &&
       (((DAT_00658fa8 != 0 || (DAT_00658fb0 != 0)) ||
        (local_50 - local_48 <= _DAT_00659548 * 0.004)))) goto LAB_005ee7f0;
  }
  iVar3 = 3;
  do {
    iVar3 = iVar3 + -1;
    *(double *)(param_3 + iVar3 * 8) = 1.0 - *(double *)(param_3 + iVar3 * 8);
  } while (iVar3 != 0);
  FUN_005ee8f0(param_1,local_58,param_2,(undefined4)local_48,local_48._4_4_,param_3);
LAB_005ee7f0:
  if (local_58 != 0) {
    piVar4 = (int *)(local_58 + 4);
    iVar3 = *(int *)(local_58 + 4);
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      FUN_005db770(iVar3,DAT_006596a4);
      iVar3 = *piVar4;
    }
  }
  FUN_005d0f70(&local_58);
  FUN_005d0f70(&local_54);
  if (((DAT_00658ef4 != 0) || (DAT_00659028 != 0)) &&
     (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00659740 == 0)))) {
    iVar3 = *(int *)(param_2 + 0x38);
    *(int *)(param_2 + 0x48) = DAT_00659780;
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)(iVar3 + 4);
      piVar4 = *(int **)(iVar3 + 4);
      while (piVar4 != (int *)0x0) {
        iVar3 = piVar4[1];
        puVar5 = puVar5 + 1;
        if (iVar3 == param_2) {
          iVar3 = piVar4[2];
        }
        if (*(int *)(iVar3 + 0x48) != DAT_00659780) {
          if (DAT_00658ef4 != 0) {
            FUN_005f0b50(param_1,param_2,iVar3,*piVar4,&local_38);
          }
          if (DAT_00659028 != 0) {
            FUN_005f0ef0(param_1,*(undefined4 *)(*(int *)(*piVar4 + 4) + 8),
                         *(undefined4 *)(*(int *)(*piVar4 + 8) + 8),&local_20);
          }
        }
        piVar4 = (int *)*puVar5;
      }
    }
  }
  return;
}


