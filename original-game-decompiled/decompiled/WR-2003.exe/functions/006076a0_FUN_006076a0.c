
/* ==== FUN_006076a0 @ 006076a0 ==== 
 * signature: undefined FUN_006076a0(void)
 * body: 006076a0-00607b39
 */

undefined4 * __fastcall FUN_006076a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int local_a8 [2];
  int local_a0;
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
  undefined1 local_30 [48];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3c23d70a;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00571370();
  param_1[0x9e] = 0;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  local_7c = DAT_00666f58;
  local_78 = DAT_00666f5c;
  local_74 = DAT_00666f60;
  local_70 = DAT_00666f64;
  local_6c = DAT_00666f58;
  local_68 = DAT_00666f5c;
  local_64 = DAT_00666f60;
  local_60 = DAT_00666f64;
  local_5c = DAT_00666f58;
  local_58 = DAT_00666f5c;
  local_54 = DAT_00666f60;
  local_50 = DAT_00666f64;
  local_4c = DAT_00666f58;
  local_48 = DAT_00666f5c;
  local_44 = DAT_00666f60;
  local_40 = DAT_00666f64;
  local_9c = 0x3c800000;
  local_98 = 0x3c800000;
  local_94 = 0x3c800000;
  local_90 = 0x3f7c0000;
  local_8c = 0x3f7c0000;
  local_88 = 0x3f7c0000;
  local_84 = 0x3f7c0000;
  local_80 = 0x3c800000;
  iVar1 = FUN_00423d90(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005946e0(4,local_30,&local_9c,&local_7c);
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[0x9e] != 0) {
    FUN_004019a0();
  }
  param_1[0x9e] = iVar1;
  puVar2 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar2 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar2[6] = 3;
  }
  FUN_00407c60(1,0);
  FUN_00407c60(0,1);
  FUN_00407ce0(puVar2);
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
  FUN_00407c60(1,9);
  *(undefined1 *)(piVar3 + 6) = 0;
  FUN_00407c30(4,7,10);
  FUN_00407c60(1,0);
  FUN_00407c30(6,0xf,1);
  *(ushort *)(piVar3 + 5) = *(ushort *)(piVar3 + 5) & 0xfe1f;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(piVar3);
    FUN_004e1fd0(piVar3);
  }
  piVar3 = (int *)FUN_00423d90(0x28);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00407c90();
    piVar3[7] = 0;
    piVar3[8] = 0;
    piVar3[9] = 0;
    *piVar3 = (int)&PTR_FUN_0061a72c;
    FUN_00407c60(0,1);
    piVar3[6] = 0x3f800000;
    FUN_00407c30(0,3,3);
    piVar4 = (int *)FUN_0040e7d0(0,0,0);
    piVar3[7] = *piVar4;
    piVar3[8] = piVar4[1];
    piVar3[9] = piVar4[2];
  }
  FUN_00407c60(0,1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(piVar3);
    FUN_004e1fd0(piVar3);
  }
  piVar3 = (int *)FUN_0047bb40(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00407c90();
    *piVar3 = (int)&PTR_FUN_006148a0;
    piVar3[6] = 0;
    piVar3[7] = 1;
  }
  piVar3[7] = 0;
  piVar3[6] = 1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(piVar3);
    FUN_004e1fd0(piVar3);
  }
  iVar1 = FUN_0047bb40(0x3c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005a1dc0();
  }
  param_1[0xa0] = iVar1;
  *(undefined4 *)(iVar1 + 0x18) = 2;
  local_a8[0] = **(int **)(param_1[0xa0] + 0x24);
  if (local_a8[0] == 0) {
    iVar1 = FUN_00423d90(0x18);
    if (iVar1 == 0) {
      local_a8[0] = 0;
    }
    else {
      local_a8[0] = FUN_00471d80();
    }
    FUN_0045ba20(0,local_a8);
  }
  *(undefined4 *)(local_a8[0] + 0xc) = 1;
  piVar3 = (int *)param_1[0xa0];
  iVar1 = *(int *)(param_1[0x9e] + 8);
  if (piVar3 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar3 + 0x2c))();
    piVar4 = (int *)(iVar1 + 8 + iVar5 * 4);
    piVar3[1] = piVar3[1] + 1;
    if (*piVar4 != 0) {
      FUN_004019a0();
    }
    *piVar4 = (int)piVar3;
  }
  iVar1 = param_1[0x9e];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  local_a8[0] = iVar1;
  local_a0 = iVar1;
  piVar3 = (int *)FUN_004fbce0(0);
  bVar7 = local_a8[0] != *piVar3;
  FUN_004fbcc0();
  if (bVar7) {
    uVar6 = 0;
    if (param_1[0x6c] != 0) {
      do {
        piVar3 = (int *)FUN_004fbce0(0);
        iVar5 = *(int *)(param_1[0x6a] + uVar6 * 4);
        iVar1 = *piVar3;
        FUN_004fbcc0();
        if (iVar5 == iVar1) {
          FUN_004fc050(local_a8);
          param_1[0x6d] = param_1[0x6d] + 1;
          iVar1 = local_a0;
          goto LAB_00607b07;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)param_1[0x6c]);
    }
    FUN_0045adc0(param_1[0x6c],local_a8);
    iVar1 = local_a0;
  }
LAB_00607b07:
  if (local_a8[0] != 0) {
    FUN_004019a0();
  }
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 1;
  return param_1;
}


