
/* ==== FUN_004616f0 @ 004616f0 ==== 
 * signature: undefined FUN_004616f0(void)
 * body: 004616f0-004619ef
 */

undefined4 __thiscall FUN_004616f0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(*param_2 + 0xc);
  local_4 = 0;
  if (iVar3 == 0x3e9) {
    iVar3 = param_1[0xd8] + -1;
    if (iVar3 < 0) {
      if ((char)param_1[0xfa] == '\0') {
        iVar3 = 0;
        goto LAB_004618de;
      }
      iVar3 = iVar3 + param_1[0xf0];
      if (-1 < iVar3) goto LAB_004618de;
    }
    else {
LAB_004618de:
      if (iVar3 < param_1[0xf0]) {
        FUN_00472ee0(iVar3);
      }
    }
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x14);
    bVar5 = puVar4 == (undefined4 *)0x0;
    if (bVar5) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_ClickLeft_00630448);
      FUN_0045dec0(0,0,1);
      FUN_00475e60(local_c);
      *puVar4 = &PTR_FUN_00609f98;
    }
    param_2 = puVar4;
    FUN_004bf620(param_1 + 0x22);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = local_10;
      FUN_00495670(&param_2);
    }
    if (local_10 != 0) {
      FUN_00401e10();
    }
    if (!bVar5) {
      FUN_00475e70();
    }
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x14);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045dec0(1,1,0);
      puVar4[4] = param_1;
      *puVar4 = &PTR_FUN_00609fec;
    }
    param_2 = puVar4;
    FUN_004bf620(param_1 + 0x22);
    local_14 = local_8;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = local_8;
      FUN_00495670(&param_2);
      local_14 = local_8;
    }
    goto LAB_004619db;
  }
  if (iVar3 != 0x3ea) {
    switch(iVar3) {
    case 0x3e9:
      (**(code **)(*param_1 + 0x84))();
      FUN_004724e0();
      return 1;
    case 0x3ea:
      (**(code **)(*param_1 + 0x84))();
      FUN_00472690();
      return 1;
    case 0x3eb:
      (**(code **)(*param_1 + 0x84))();
      FUN_00472180();
      return 1;
    case 0x3ec:
      (**(code **)(*param_1 + 0x84))();
      FUN_00472330();
      return 1;
    default:
      uVar2 = FUN_0045ef90(param_2,param_3);
      return uVar2;
    }
  }
  iVar1 = param_1[0xf0];
  iVar3 = param_1[0xd8] + 1;
  if (iVar3 < iVar1) {
LAB_004617dc:
    if (-1 < iVar3) goto LAB_004617e0;
  }
  else {
    if ((char)param_1[0xfa] == '\0') {
      iVar3 = iVar1 + -1;
      goto LAB_004617dc;
    }
    iVar3 = 0;
LAB_004617e0:
    if (iVar3 < iVar1) {
      FUN_00472ee0(iVar3);
    }
  }
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x14);
  bVar5 = puVar4 == (undefined4 *)0x0;
  if (bVar5) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_ClickRight_00630454);
    FUN_0045dec0(0,0,1);
    FUN_00475e60(local_18);
    *puVar4 = &PTR_FUN_00609f98;
  }
  param_2 = puVar4;
  FUN_004bf620(param_1 + 0x22);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = param_3;
    FUN_00495670(&param_2);
  }
  if (param_3 != 0) {
    FUN_00401e10();
  }
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0045dec0(1,1,0);
    puVar4[4] = param_1;
    *puVar4 = &PTR_FUN_00609fec;
  }
  FUN_004bf620(param_1 + 0x22);
  FUN_0045da60(puVar4);
LAB_004619db:
  if (local_14 != 0) {
    FUN_00401e10();
  }
  return 1;
}


