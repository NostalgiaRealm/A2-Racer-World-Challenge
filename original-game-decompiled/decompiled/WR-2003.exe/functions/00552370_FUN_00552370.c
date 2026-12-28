
/* ==== FUN_00552370 @ 00552370 ==== 
 * signature: undefined FUN_00552370(void)
 * body: 00552370-00552780
 */

int FUN_00552370(undefined4 param_1,undefined4 param_2,float param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *local_54;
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
  
  bVar1 = param_3 < 0.99;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  local_4 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0x3f800000;
  local_44 = 0;
  local_40 = 0x3f800000;
  local_3c = 0x3f800000;
  local_38 = 0;
  local_34 = 0x3f800000;
  iVar3 = FUN_00423d90(0x24);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005946e0(4,&local_30,&local_50,0);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  if (bVar1) {
    puVar4 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar4 = &PTR_FUN_00614868;
      FUN_00407c60(0,0);
      FUN_00407c30(6,0xf,1);
      FUN_00407c30(7,0xf,5);
      FUN_00407c60(0,9);
      FUN_00407c30(0,7,10);
      *(undefined1 *)(puVar4 + 6) = 0;
      puVar4[7] = 1;
      puVar4[1] = puVar4[1] + 1;
    }
    FUN_00407c60(0,9);
    FUN_00407c60(1,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407ce0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
  }
  local_54 = (undefined4 *)FUN_0047bb40(0x1c);
  if (local_54 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *local_54 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    local_54[6] = 3;
    local_54[1] = local_54[1] + 1;
  }
  FUN_00407c60(0,0);
  FUN_00407c60(0,1);
  FUN_00407ce0(local_54);
  iVar5 = FUN_0047bb40(0x5c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00583200();
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  iVar6 = *(int *)(iVar5 + 0x54);
  *(float *)(iVar5 + 0x50) = param_3;
  *(int *)(iVar5 + 0x54) = iVar6 + 1;
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00667150;
  *(undefined4 *)(iVar5 + 0x20) = DAT_00667154;
  uVar2 = DAT_00667158;
  *(int *)(iVar5 + 0x54) = iVar6 + 2;
  *(undefined4 *)(iVar5 + 0x24) = uVar2;
  *(undefined4 *)(iVar5 + 0x28) = DAT_00667150;
  *(undefined4 *)(iVar5 + 0x2c) = DAT_00667154;
  uVar2 = DAT_00667158;
  *(int *)(iVar5 + 0x54) = iVar6 + 3;
  *(undefined4 *)(iVar5 + 0x30) = uVar2;
  *(undefined4 *)(iVar5 + 0x40) = DAT_00667150;
  *(undefined4 *)(iVar5 + 0x44) = DAT_00667154;
  uVar2 = DAT_00667158;
  *(int *)(iVar5 + 0x54) = iVar6 + 4;
  *(undefined4 *)(iVar5 + 0x48) = uVar2;
  FUN_00407ce0(iVar5);
  iVar6 = FUN_0047bb40(0x3c);
  if (iVar6 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_005a1dc0();
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
  }
  if (bVar1) {
    piVar7[6] = 2;
  }
  else {
    piVar7[6] = 0;
  }
  param_3 = *(float *)piVar7[9];
  if (param_3 == 0.0) {
    iVar6 = FUN_00423d90(0x18);
    if (iVar6 == 0) {
      param_3 = 0.0;
    }
    else {
      param_3 = (float)FUN_00471d80();
    }
    FUN_0045ba20(0,&param_3);
  }
  *(undefined4 *)((int)param_3 + 0xc) = 1;
  param_3 = *(float *)piVar7[9];
  if (param_3 == 0.0) {
    iVar6 = FUN_00423d90(0x18);
    if (iVar6 == 0) {
      param_3 = 0.0;
    }
    else {
      param_3 = (float)FUN_00471d80();
    }
    FUN_0045ba20(0,&param_3);
  }
  FUN_004e1fd0(param_2);
  if (piVar7 != (int *)0x0) {
    piVar8 = piVar7;
    (**(code **)(*piVar7 + 0x2c))(piVar7);
    FUN_004e1fd0(piVar8);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  param_3 = (float)iVar3;
  FUN_0041b770(&param_3);
  FUN_004fbcc0();
  *(byte *)(iVar3 + 0x1c) = *(byte *)(iVar3 + 0x1c) | 1;
  if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)*piVar7)(1);
  }
  if (iVar5 != 0) {
    FUN_004019a0();
  }
  if ((local_54 != (undefined4 *)0x0) &&
     (iVar6 = local_54[1], local_54[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)*local_54)(1);
  }
  if (iVar3 != 0) {
    FUN_004019a0();
  }
  return iVar5;
}


