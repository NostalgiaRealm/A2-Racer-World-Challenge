
/* ==== FUN_005fc210 @ 005fc210 ==== 
 * signature: undefined FUN_005fc210(void)
 * body: 005fc210-005fc6e8
 */

void FUN_005fc210(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == 0) {
    return;
  }
  DAT_00667ea0 = DAT_00667700;
  DAT_00667700 = 0;
  if ((DAT_00667590 != 0) && (((param_2 == 4 || (param_2 == 0x12)) || (param_2 == 0x10)))) {
    FUN_00424060(s_qhull_warning__CDD_format_is_not_0065fd20);
  }
  if (param_2 == 0) {
    DAT_00667700 = DAT_00667ea0;
    return;
  }
  if (param_2 == 2) {
    local_3c = FUN_005f6ab0(param_3,param_4,param_5);
    puVar1 = (undefined4 *)FUN_005f0db0(local_3c);
    FUN_005592e1(param_1,s__d_1_0065fd18,DAT_006677a4);
    if (puVar1 != (undefined4 *)0x0) {
      if (DAT_006677a4 != 0) {
        local_38 = DAT_006677a4;
        puVar5 = puVar1;
        do {
          local_1c = puVar5[1];
          local_20 = *puVar5;
          puVar5 = puVar5 + 2;
          FUN_005592e1(param_1,s__6_16g_0065d570,local_20,local_1c);
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
      FUN_005592e1(param_1,&DAT_0063bb6c);
    }
    FUN_005e71c0(puVar1,DAT_00667d5c);
    FUN_005dc8c0(&local_3c);
    DAT_00667700 = DAT_00667ea0;
    return;
  }
  if (param_2 == 0x1b) {
    if (DAT_006675a8 != 0) {
      FUN_005f9fa0(param_1,param_3,param_4,param_5);
      DAT_00667700 = DAT_00667ea0;
      return;
    }
    if (DAT_006677a4 != 2) {
      FUN_005f9d20(param_1,param_3,param_4,param_5);
      DAT_00667700 = DAT_00667ea0;
      return;
    }
    FUN_005f9e20();
    DAT_00667700 = DAT_00667ea0;
    return;
  }
  if (param_2 == 0x11) {
    FUN_005592e1(param_1,s_Options_selected_for_qhull__s____00657bb4,s_ipion_99_07_10_0065a400,
                 &DAT_006679c0);
    DAT_00667700 = DAT_00667ea0;
    return;
  }
  if (param_2 == 0x14) {
    if (DAT_00667780 == 0) {
      FUN_005fd240(param_1,param_3,param_4,param_5);
      DAT_00667700 = DAT_00667ea0;
      return;
    }
  }
  else {
    if (param_2 == 0x15) {
      FUN_005592e1(param_1,s__s____s_0065fd0c,&DAT_006678c0,&DAT_006677c0);
      DAT_00667700 = DAT_00667ea0;
      return;
    }
    if (param_2 == 0x16) {
      FUN_005592e1(param_1,&DAT_0065fd04);
      FUN_005592e1(param_1,s__6_16g_0065d570,DAT_00667e28,DAT_00667e2c);
      FUN_005592e1(param_1,s__6_16g_0065d570,DAT_00667e30,DAT_00667e34);
      FUN_005592e1(param_1,&DAT_0063bb6c);
      DAT_00667700 = DAT_00667ea0;
      return;
    }
    if (param_2 == 0x17) {
      FUN_005f5c90(param_3,param_4,param_5,&local_30,local_24,local_28,local_2c,&local_34);
      local_3c = FUN_005f6ab0(param_3,param_4,param_5);
      uVar2 = FUN_005dc790(local_3c,local_30,local_34);
      iVar3 = FUN_005dc790(DAT_00667e54,DAT_00667da0,DAT_00667d9c - DAT_00667d7c,uVar2);
      FUN_005592e1(param_1,s_7__d__d__d__d__d__d__d_2_0065fce8,DAT_006677a4,iVar3 + DAT_006677ac);
      FUN_005dc8c0(&local_3c);
      FUN_005f41c0(0,&local_10,&local_18);
      FUN_005592e1(param_1,s__6_16g__6_16g_0065fcd8,local_10,local_c,local_18,local_14);
      DAT_00667700 = DAT_00667ea0;
      return;
    }
    if (param_2 == 0x1a) {
      FUN_005fdac0(param_1,param_3,param_4,param_5);
      DAT_00667700 = DAT_00667ea0;
      return;
    }
    if (DAT_00667780 != 0) {
      if (param_2 == 0x10) {
        FUN_005fdd70(param_1,0x10,param_3,param_4,param_5);
        DAT_00667700 = DAT_00667ea0;
        return;
      }
      if (param_2 == 7) {
        FUN_005f7df0(param_1,7,param_3,param_4,param_5);
        FUN_005fdd70(param_1,7,param_3,param_4,param_5);
        FUN_005f98f0(param_1,7,param_3,param_4,param_5);
        DAT_00667700 = DAT_00667ea0;
        return;
      }
      if (((param_2 == 0x19) || (param_2 == 9)) || (param_2 == 0xc)) {
        FUN_005fd7f0(param_1,param_2,param_3,param_4,param_5);
        DAT_00667700 = DAT_00667ea0;
        return;
      }
    }
  }
  FUN_005f7df0(param_1,param_2,param_3,param_4,param_5);
  for (iVar3 = param_3; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0));
      iVar3 = *(int *)(iVar3 + 0x30)) {
    FUN_005f7440(param_1,param_2,iVar3,param_5);
  }
  if (param_4 != 0) {
    piVar4 = (int *)(param_4 + 4);
    iVar3 = *piVar4;
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      FUN_005f7440(param_1,param_2,iVar3,param_5);
      iVar3 = *piVar4;
    }
  }
  FUN_005f98f0(param_1,param_2,param_3,param_4,param_5);
  DAT_00667700 = DAT_00667ea0;
  return;
}


