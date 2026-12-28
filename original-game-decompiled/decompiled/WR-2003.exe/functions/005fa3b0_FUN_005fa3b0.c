
/* ==== FUN_005fa3b0 @ 005fa3b0 ==== 
 * signature: undefined FUN_005fa3b0(void)
 * body: 005fa3b0-005fa705
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fa3b0(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  double dVar2;
  undefined4 uVar3;
  double *pdVar4;
  int iVar5;
  undefined4 *puVar6;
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
  if ((DAT_00667600 != 0) || (_DAT_00667dd0 < 8.988465674311579e+307)) {
    FUN_005f41c0(param_2,&local_50,&local_48);
    dVar2 = _DAT_00667e10;
    if (_DAT_00667dd0 < 8.988465674311579e+307) {
      dVar2 = _DAT_00667e10 - SQRT((double)DAT_006677a4) * _DAT_00667dd0;
    }
    local_50 = dVar2 + local_50;
    local_48 = local_48 - dVar2;
    if ((DAT_00667648 != 0) || (DAT_006676e4 != 0)) {
      local_50 = _DAT_00667c00 * 0.002 + local_50;
      local_48 = local_48 - _DAT_00667c00 * 0.002;
    }
  }
  else {
    local_50 = 0.0;
    local_48 = 0.0;
  }
  local_54 = FUN_005e0780(param_2);
  uVar3 = FUN_005dc790(local_54);
  local_58 = FUN_005dc7f0(uVar3);
  if (local_54 != 0) {
    iVar5 = *(int *)(local_54 + 4);
    piVar1 = (int *)(local_54 + 8);
    while (iVar5 != 0) {
      DAT_006680c8 = DAT_006680c8 + 1;
      FUN_005efe50(*(undefined4 *)(iVar5 + 8),param_2,&local_40);
      uVar3 = FUN_005f1430(*(undefined4 *)(iVar5 + 8),param_2,local_40,local_3c);
      FUN_005dbc20(&local_58,uVar3);
      iVar5 = *piVar1;
      piVar1 = piVar1 + 1;
    }
  }
  if (DAT_00667668 == 0) {
    if (DAT_00667660 != 0) goto LAB_005fa59a;
    if (DAT_00667658 == 0) goto LAB_005fa57d;
  }
  else {
LAB_005fa57d:
    FUN_005fa710(param_1,local_58,param_2,(undefined4)local_50,local_50._4_4_,param_3);
LAB_005fa59a:
    if ((DAT_00667658 == 0) &&
       (((DAT_00667660 != 0 || (DAT_00667668 != 0)) ||
        (local_50 - local_48 <= _DAT_00667c00 * 0.004)))) goto LAB_005fa60a;
  }
  iVar5 = 3;
  pdVar4 = (double *)(param_3 + 0x10);
  do {
    iVar5 = iVar5 + -1;
    *pdVar4 = 1.0 - *pdVar4;
    pdVar4 = pdVar4 + -1;
  } while (iVar5 != 0);
  FUN_005fa710(param_1,local_58,param_2,(undefined4)local_48,local_48._4_4_,param_3);
LAB_005fa60a:
  if (local_58 != 0) {
    iVar5 = *(int *)(local_58 + 4);
    piVar1 = (int *)(local_58 + 8);
    while (iVar5 != 0) {
      FUN_005e71c0(iVar5,DAT_00667d5c);
      iVar5 = *piVar1;
      piVar1 = piVar1 + 1;
    }
  }
  FUN_005dc8c0(&local_58);
  FUN_005dc8c0(&local_54);
  if (((DAT_006675ac != 0) || (DAT_006676e0 != 0)) &&
     (((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_00667df8 == 0)))) {
    iVar5 = *(int *)(param_2 + 0x38);
    *(int *)(param_2 + 0x48) = DAT_00667e38;
    if (iVar5 != 0) {
      puVar6 = (undefined4 *)(iVar5 + 4);
      piVar1 = *(int **)(iVar5 + 4);
      while (piVar1 != (int *)0x0) {
        puVar6 = puVar6 + 1;
        iVar5 = piVar1[1];
        if (iVar5 == param_2) {
          iVar5 = piVar1[2];
        }
        if (*(int *)(iVar5 + 0x48) != DAT_00667e38) {
          if (DAT_006675ac != 0) {
            FUN_005fcaf0(param_1,param_2,iVar5,*piVar1,&local_38);
          }
          if (DAT_006676e0 != 0) {
            FUN_005fceb0(param_1,*(undefined4 *)(*(int *)(*piVar1 + 4) + 8),
                         *(undefined4 *)(*(int *)(*piVar1 + 8) + 8),&local_20);
          }
        }
        piVar1 = (int *)*puVar6;
      }
    }
  }
  return;
}


