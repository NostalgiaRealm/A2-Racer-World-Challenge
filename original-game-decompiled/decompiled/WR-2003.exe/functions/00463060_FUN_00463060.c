
/* ==== FUN_00463060 @ 00463060 ==== 
 * signature: undefined FUN_00463060(void)
 * body: 00463060-00463373
 */

undefined4 __thiscall FUN_00463060(int *param_1,int *param_2,int param_3)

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
      }
      else {
        iVar3 = iVar3 + param_1[0xf0];
        if (iVar3 < 0) goto LAB_00463276;
      }
    }
    if (iVar3 < param_1[0xf0]) {
      FUN_00474e50(iVar3);
    }
LAB_00463276:
    puVar4 = (undefined4 *)FUN_00423d90(0x14);
    bVar5 = puVar4 == (undefined4 *)0x0;
    if (bVar5) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(s_ClickLeft_0063e660);
      FUN_0045f880(0,0,1);
      FUN_00478090(local_c);
      *puVar4 = &PTR_FUN_00615f94;
    }
    param_2 = puVar4;
    FUN_0050fda0(param_1 + 0x22);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = local_10;
      FUN_004b6b50(&param_2);
    }
    if (local_10 != 0) {
      FUN_00401e50();
    }
    if (!bVar5) {
      FUN_004780a0();
    }
    puVar4 = (undefined4 *)FUN_00423d90(0x14);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f880(1,1,0);
      puVar4[4] = param_1;
      *puVar4 = &PTR_FUN_00615fe8;
    }
    param_2 = puVar4;
    FUN_0050fda0(param_1 + 0x22);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = local_8;
      FUN_004b6b50(&param_2);
    }
    if (local_8 == 0) {
      return 1;
    }
    FUN_00401e50();
    return 1;
  }
  if (iVar3 != 0x3ea) {
    switch(iVar3) {
    case 0x3e9:
      (**(code **)(*param_1 + 0x84))();
      FUN_00474550();
      return 1;
    case 0x3ea:
      (**(code **)(*param_1 + 0x84))();
      FUN_00474700();
      return 1;
    case 0x3eb:
      (**(code **)(*param_1 + 0x84))();
      FUN_004741f0();
      return 1;
    case 0x3ec:
      (**(code **)(*param_1 + 0x84))();
      FUN_004743a0();
      return 1;
    default:
      uVar2 = FUN_00460b50(param_2,param_3);
      return uVar2;
    }
  }
  iVar1 = param_1[0xf0];
  iVar3 = param_1[0xd8] + 1;
  if (iVar3 < iVar1) {
LAB_0046314c:
    if (iVar3 < 0) goto LAB_00463160;
  }
  else {
    if ((char)param_1[0xfa] == '\0') {
      iVar3 = iVar1 + -1;
      goto LAB_0046314c;
    }
    iVar3 = 0;
  }
  if (iVar3 < iVar1) {
    FUN_00474e50(iVar3);
  }
LAB_00463160:
  puVar4 = (undefined4 *)FUN_00423d90(0x14);
  bVar5 = puVar4 == (undefined4 *)0x0;
  if (bVar5) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_ClickRight_0063e66c);
    FUN_0045f880(0,0,1);
    FUN_00478090(local_18);
    *puVar4 = &PTR_FUN_00615f94;
  }
  param_2 = puVar4;
  FUN_0050fda0(param_1 + 0x22);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = param_3;
    FUN_004b6b50(&param_2);
  }
  if (param_3 != 0) {
    FUN_00401e50();
  }
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar4 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0045f880(1,1,0);
    puVar4[4] = param_1;
    *puVar4 = &PTR_FUN_00615fe8;
  }
  FUN_0050fda0(param_1 + 0x22);
  FUN_0045f420(puVar4);
  if (local_14 == 0) {
    return 1;
  }
  FUN_00401e50();
  return 1;
}


