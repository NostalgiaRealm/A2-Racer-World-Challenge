
/* ==== FUN_00486520 @ 00486520 ==== 
 * signature: undefined FUN_00486520(void)
 * body: 00486520-00486964
 */

int * __thiscall
FUN_00486520(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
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
  iVar1 = thunk_FUN_00479a60(0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00589d80(param_4,param_5,&DAT_006587f4,1);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[1] != 0) {
    FUN_00401960();
  }
  param_1[1] = iVar1;
  local_94 = 3;
  local_9c = 2;
  local_98 = 0;
  iVar1 = FUN_00592c10(iVar1,&local_9c);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (*param_1 != 0) {
    FUN_00401960();
  }
  *param_1 = iVar1;
  iVar1 = FUN_004799e0(0x3c);
  if (iVar1 == 0) {
    local_a0 = (undefined4 *)0x0;
  }
  else {
    local_a0 = (undefined4 *)FUN_0059ad00();
    if (local_a0 != (undefined4 *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
  }
  local_a4 = *(int **)local_a0[9];
  iVar1 = *param_1;
  if (local_a4 == (int *)0x0) {
    iVar2 = thunk_FUN_00479a60(0x18);
    if (iVar2 == 0) {
      local_a4 = (int *)0x0;
    }
    else {
      local_a4 = (int *)FUN_0046fec0();
    }
    FUN_00459330(0,&local_a4);
  }
  FUN_004f72f0(iVar1);
  piVar3 = (int *)FUN_004799e0(0x20);
  if (piVar3 == (int *)0x0) {
    local_a4 = (int *)0x0;
  }
  else {
    FUN_00407b90();
    *piVar3 = (int)&PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(piVar3 + 6) = 0;
    piVar3[7] = 1;
    local_a4 = piVar3;
  }
  FUN_0045e3b0(1,0);
  piVar3 = (int *)FUN_004799e0(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00407b90();
    *piVar3 = (int)&PTR_FUN_006088a8;
    piVar3[6] = 0;
    piVar3[7] = 1;
  }
  piVar3[7] = 0;
  piVar3[6] = 1;
  local_a0[6] = 2;
  local_70 = DAT_00658938;
  local_6c = DAT_0065893c;
  local_68 = DAT_00658940;
  local_64 = DAT_00658460;
  local_60 = DAT_00658464;
  local_5c = DAT_00658468;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0;
  local_4c = DAT_00658610;
  local_48 = DAT_00658614;
  local_44 = DAT_00658618;
  local_90 = 0;
  local_8c = 0x3f800000;
  local_88 = 0x3f800000;
  local_84 = 0x3f800000;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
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
  iVar1 = FUN_004799e0(0x5c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0057d6e0();
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  param_1[3] = iVar1;
  *(undefined4 *)(iVar1 + 0x50) = 0x3f800000;
  *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
  iVar1 = thunk_FUN_00479a60(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0058da80(4,&local_70,&local_90,&local_40);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[2] != 0) {
    FUN_00401960();
  }
  param_1[2] = iVar1;
  FUN_00407be0(local_a0);
  if (local_a4 != (int *)0x0) {
    piVar4 = local_a4;
    (**(code **)(*local_a4 + 0x2c))(local_a4);
    FUN_004f72f0(piVar4);
  }
  (**(code **)(*piVar3 + 0x2c))(piVar3);
  FUN_004f72f0(piVar3);
  piVar3 = (int *)param_1[3];
  iVar1 = *(int *)(param_1[2] + 8);
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x2c))();
    piVar4 = (int *)(iVar1 + 8 + iVar2 * 4);
    piVar3[1] = piVar3[1] + 1;
    if (*piVar4 != 0) {
      FUN_00401960();
    }
    *piVar4 = (int)piVar3;
  }
  param_1[5] = param_3;
  param_1[4] = param_2;
  piVar3 = local_a0 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)*local_a0)(1);
  }
  return param_1;
}


