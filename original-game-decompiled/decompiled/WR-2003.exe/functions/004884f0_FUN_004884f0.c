
/* ==== FUN_004884f0 @ 004884f0 ==== 
 * signature: undefined FUN_004884f0(void)
 * body: 004884f0-00488933
 */

/* WARNING: Type propagation algorithm not settling */

int * __thiscall
FUN_004884f0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *local_a4;
  int local_a0 [13];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  undefined4 local_8;
  undefined4 local_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = FUN_00423d90(0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00590a00(param_4,param_5,&DAT_00666e58,1);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[1] != 0) {
    FUN_004019a0();
  }
  param_1[1] = iVar1;
  local_a0[3] = 3;
  local_a0[1] = 2;
  local_a0[2] = 0;
  iVar1 = FUN_00599ba0(iVar1,local_a0 + 1);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (*param_1 != 0) {
    FUN_004019a0();
  }
  *param_1 = iVar1;
  iVar1 = FUN_0047bb40(0x3c);
  if (iVar1 == 0) {
    local_a4 = (undefined4 *)0x0;
  }
  else {
    local_a4 = (undefined4 *)FUN_005a1dc0();
    if (local_a4 != (undefined4 *)0x0) {
      local_a4[1] = local_a4[1] + 1;
    }
  }
  local_a0[0] = *(int *)local_a4[9];
  iVar1 = *param_1;
  if (local_a0[0] == 0) {
    iVar2 = FUN_00423d90(0x18);
    if (iVar2 == 0) {
      local_a0[0] = 0;
    }
    else {
      local_a0[0] = FUN_00471d80();
    }
    FUN_0045ba20(0,local_a0);
  }
  FUN_004e1fd0(iVar1);
  piVar3 = (int *)FUN_0047bb40(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00407c90();
    *piVar3 = (int)&PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(piVar3 + 6) = 0;
    piVar3[7] = 1;
  }
  FUN_00407c60(1,0);
  piVar4 = (int *)FUN_0047bb40(0x20);
  iVar1 = 0;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_00407c90();
    *piVar4 = (int)&PTR_FUN_006148a0;
    piVar4[6] = 0;
    piVar4[7] = 1;
  }
  piVar4[7] = 0;
  piVar4[6] = 1;
  local_a4[6] = 2;
  local_a0[0xc] = DAT_00666fb8;
  local_6c = DAT_00666fbc;
  local_68 = DAT_00666fc0;
  local_64 = DAT_00666a88;
  local_60 = DAT_00666a8c;
  local_5c = DAT_00666a90;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0;
  local_4c = DAT_00666c68;
  local_48 = DAT_00666c6c;
  local_44 = DAT_00666c70;
  local_a0[4] = 0;
  local_a0[5] = 0x3f800000;
  local_a0[6] = 0x3f800000;
  local_a0[7] = 0x3f800000;
  local_a0[8] = 0x3f800000;
  local_a0[9] = 0;
  local_a0[10] = 0;
  local_a0[0xb] = 0;
  local_40 = 0x3f800000;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  iVar2 = FUN_0047bb40(0x5c);
  if (iVar2 != 0) {
    iVar1 = FUN_00583200();
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[3] != 0) {
    FUN_004019a0();
  }
  param_1[3] = iVar1;
  *(undefined4 *)(iVar1 + 0x50) = 0x3f800000;
  *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
  iVar1 = FUN_00423d90(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005946e0(4,local_a0 + 0xc,local_a0 + 4,&local_40);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[2] != 0) {
    FUN_004019a0();
  }
  param_1[2] = iVar1;
  FUN_00407ce0(local_a4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(piVar3);
    FUN_004e1fd0(piVar3);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x2c))(piVar4);
    FUN_004e1fd0(piVar4);
  }
  piVar3 = (int *)param_1[3];
  iVar1 = *(int *)(param_1[2] + 8);
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x2c))();
    piVar4 = (int *)(iVar1 + 8 + iVar2 * 4);
    piVar3[1] = piVar3[1] + 1;
    if (*piVar4 != 0) {
      FUN_004019a0();
    }
    *piVar4 = (int)piVar3;
  }
  param_1[5] = param_3;
  param_1[4] = param_2;
  if (local_a4 != (undefined4 *)0x0) {
    piVar3 = local_a4 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*local_a4)(1);
    }
  }
  return param_1;
}


