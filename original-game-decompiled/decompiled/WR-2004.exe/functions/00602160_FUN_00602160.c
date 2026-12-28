
/* ==== FUN_00602160 @ 00602160 ==== 
 * signature: undefined FUN_00602160(void)
 * body: 00602160-006024be
 */

void FUN_00602160(int *param_1)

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
  
  DAT_0066f22c = DAT_0066f22c + 1;
  if (DAT_0066f228 == (int *)0x0) {
    piVar1 = (int *)thunk_FUN_00479a60(8);
    if (piVar1 == (int *)0x0) {
      DAT_0066f228 = (int *)0x0;
    }
    else {
      FUN_004bf0d0(0);
      FUN_004bf0d0(0);
      DAT_0066f228 = piVar1;
    }
    local_90 = DAT_00658938;
    local_8c = DAT_0065893c;
    local_88 = DAT_00658940;
    local_84 = DAT_00658938;
    local_80 = DAT_0065893c;
    local_7c = DAT_00658940;
    local_78 = DAT_00658938;
    local_74 = DAT_0065893c;
    local_70 = DAT_00658940;
    local_6c = DAT_00658938;
    local_68 = DAT_0065893c;
    local_64 = DAT_00658940;
    local_60 = DAT_006588e0;
    local_5c = DAT_006588e4;
    local_58 = DAT_006588e8;
    local_54 = DAT_006588ec;
    local_50 = DAT_006588e0;
    local_4c = DAT_006588e4;
    local_48 = DAT_006588e8;
    local_44 = DAT_006588ec;
    local_40 = DAT_006588e0;
    local_3c = DAT_006588e4;
    local_38 = DAT_006588e8;
    local_34 = DAT_006588ec;
    local_30 = DAT_006588e0;
    local_2c = DAT_006588e4;
    local_28 = DAT_006588e8;
    local_24 = DAT_006588ec;
    iVar2 = thunk_FUN_00479a60(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0058da80(4,&local_90,local_20,&local_60);
    }
    piVar1 = DAT_0066f228;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*piVar1 != 0) {
      FUN_00401960();
    }
    *piVar1 = iVar2;
    puVar3 = (undefined4 *)FUN_004799e0(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar3 = &PTR_FUN_00608838;
      FUN_0045e3b0(1,0);
      FUN_0045e3b0(1,1);
      puVar3[6] = 3;
    }
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(0,1);
    FUN_00407be0(puVar3);
    puVar3 = (undefined4 *)FUN_004799e0(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar3 = &PTR_FUN_006088a8;
      puVar3[6] = 0;
      puVar3[7] = 1;
    }
    puVar3[6] = 1;
    puVar3[7] = 0;
    FUN_00407be0(puVar3);
    piVar1 = (int *)FUN_004799e0(0x20);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      FUN_00407b90();
      *piVar1 = (int)&PTR_FUN_00608870;
      FUN_0045e3b0(0,0);
      FUN_00407b60(6,0xf,1);
      FUN_00407b60(7,0xf,5);
      FUN_0045e3b0(0,9);
      FUN_00407b60(0,7,10);
      *(undefined1 *)(piVar1 + 6) = 0;
      piVar1[7] = 1;
    }
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(0,9);
    FUN_00407b60(1,0xf,5);
    FUN_00407b60(5,0xf,1);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(piVar1 + 6) = 0;
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    FUN_004f72f0(piVar1);
    iVar2 = thunk_FUN_00479a60(600);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0056bef0();
    }
    piVar1 = DAT_0066f228 + 1;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*piVar1 != 0) {
      FUN_00401960();
    }
    *piVar1 = iVar2;
    iVar2 = DAT_0066f228[1];
    if (param_1 != (int *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    if (*(int *)(iVar2 + 0x1b4) != 0) {
      FUN_00401960();
    }
    *(int *)(iVar2 + 0x1b4) = (int)param_1;
    iVar2 = *DAT_0066f228;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    local_94 = iVar2;
    FUN_0041b1e0(&local_94);
    FUN_0048ba30();
    *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) | 1;
    FUN_005668b0(0,1);
    if (param_1 != (int *)0x0) {
      for (puVar4 = (undefined *)(**(code **)(*param_1 + 4))();
          (puVar4 != (undefined *)0x0 && (puVar4 != &DAT_00658e24));
          puVar4 = *(undefined **)(puVar4 + 4)) {
      }
    }
  }
  return;
}


