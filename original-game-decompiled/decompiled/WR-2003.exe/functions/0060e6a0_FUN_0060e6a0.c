
/* ==== FUN_0060e6a0 @ 0060e6a0 ==== 
 * signature: undefined FUN_0060e6a0(void)
 * body: 0060e6a0-0060ea02
 */

void FUN_0060e6a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int local_94;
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
  undefined1 local_20 [32];
  
  DAT_0067d8e4 = DAT_0067d8e4 + 1;
  if (DAT_0067d8e0 == (int *)0x0) {
    piVar1 = (int *)FUN_00423d90(8);
    if (piVar1 == (int *)0x0) {
      DAT_0067d8e0 = (int *)0x0;
    }
    else {
      FUN_004fbce0(0);
      FUN_004fbce0(0);
      DAT_0067d8e0 = piVar1;
    }
    local_90 = DAT_00666fb8;
    local_8c = DAT_00666fbc;
    local_88 = DAT_00666fc0;
    local_84 = DAT_00666fb8;
    local_80 = DAT_00666fbc;
    local_7c = DAT_00666fc0;
    local_78 = DAT_00666fb8;
    local_74 = DAT_00666fbc;
    local_70 = DAT_00666fc0;
    local_6c = DAT_00666fb8;
    local_68 = DAT_00666fbc;
    local_64 = DAT_00666fc0;
    local_60 = DAT_00666f58;
    local_5c = DAT_00666f5c;
    local_58 = DAT_00666f60;
    local_54 = DAT_00666f64;
    local_50 = DAT_00666f58;
    local_4c = DAT_00666f5c;
    local_48 = DAT_00666f60;
    local_44 = DAT_00666f64;
    local_40 = DAT_00666f58;
    local_3c = DAT_00666f5c;
    local_38 = DAT_00666f60;
    local_34 = DAT_00666f64;
    local_30 = DAT_00666f58;
    local_2c = DAT_00666f5c;
    local_28 = DAT_00666f60;
    local_24 = DAT_00666f64;
    iVar2 = FUN_00423d90(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005946e0(4,&local_90,local_20,&local_60);
    }
    piVar1 = DAT_0067d8e0;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*piVar1 != 0) {
      FUN_004019a0();
    }
    *piVar1 = iVar2;
    puVar3 = (undefined4 *)FUN_0047bb40(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar3 = &PTR_FUN_00614830;
      FUN_00407c60(1,0);
      FUN_00407c60(1,1);
      puVar3[6] = 3;
    }
    FUN_00407c60(1,0);
    FUN_00407c60(0,1);
    FUN_00407ce0(puVar3);
    puVar3 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar3 = &PTR_FUN_006148a0;
      puVar3[6] = 0;
      puVar3[7] = 1;
    }
    puVar3[6] = 1;
    puVar3[7] = 0;
    FUN_00407ce0(puVar3);
    piVar1 = (int *)FUN_0047bb40(0x20);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      FUN_00407c90();
      *piVar1 = (int)&PTR_FUN_00614868;
      FUN_00407c60(0,0);
      FUN_00407c30(6,0xf,1);
      FUN_00407c30(7,0xf,5);
      FUN_00407c60(0,9);
      FUN_00407c30(0,7,10);
      *(undefined1 *)(piVar1 + 6) = 0;
      piVar1[7] = 1;
    }
    FUN_00407c60(1,0);
    FUN_00407c60(0,9);
    FUN_00407c30(1,0xf,5);
    FUN_00407c30(5,0xf,1);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(piVar1 + 6) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))(piVar1);
      FUN_004e1fd0(piVar1);
    }
    iVar2 = FUN_00423d90(600);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00571370();
    }
    piVar1 = DAT_0067d8e0 + 1;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*piVar1 != 0) {
      FUN_004019a0();
    }
    *piVar1 = iVar2;
    iVar2 = DAT_0067d8e0[1];
    if (param_1 != (int *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    if (*(int *)(iVar2 + 0x1b4) != 0) {
      FUN_004019a0();
    }
    *(int *)(iVar2 + 0x1b4) = (int)param_1;
    iVar2 = *DAT_0067d8e0;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    local_94 = iVar2;
    FUN_0041b770(&local_94);
    FUN_004fbcc0();
    *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) | 1;
    FUN_0056bf90(0,1);
    if (param_1 != (int *)0x0) {
      for (puVar4 = (undefined *)(**(code **)(*param_1 + 4))();
          (puVar4 != (undefined *)0x0 && (puVar4 != &DAT_006674d8));
          puVar4 = *(undefined **)(puVar4 + 4)) {
      }
    }
  }
  return;
}


