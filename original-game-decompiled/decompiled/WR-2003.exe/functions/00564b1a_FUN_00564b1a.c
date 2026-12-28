
/* ==== FUN_00564b1a @ 00564b1a ==== 
 * signature: undefined FUN_00564b1a(void)
 * body: 00564b1a-00564f01
 */

undefined4 FUN_00564b1a(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined1 *puVar10;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  cVar1 = *DAT_0066688c;
  if (cVar1 == '\0') {
    puVar4 = local_2c;
    FUN_00565d28(2);
    uVar2 = FUN_00565f5e(puVar4,param_2);
    FUN_00565b52(uVar2);
    puVar4 = local_1c;
    goto LAB_00564ee5;
  }
  if ((('5' < cVar1) && (cVar1 < ':')) || (cVar1 == '_')) {
    uVar6 = (int)cVar1 - 0x36;
    pcVar3 = DAT_0066688c + 1;
    if (uVar6 == 0x29) {
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        puVar4 = local_34;
        DAT_0066688c = pcVar3;
        FUN_00565d28(2);
        uVar2 = FUN_00565f5e(puVar4,param_2);
        FUN_00565b52(uVar2);
        puVar4 = local_1c;
        goto LAB_00564ee5;
      }
      uVar6 = (int)cVar1 - 0x3d;
      DAT_0066688c = DAT_0066688c + 2;
      if (3 < (int)uVar6) {
        bVar9 = SBORROW4(uVar6,7);
        iVar5 = cVar1 + -0x44;
        bVar8 = uVar6 == 7;
        goto LAB_00564bc7;
      }
LAB_00564bc9:
      uVar6 = 0xffffffff;
    }
    else {
      DAT_0066688c = pcVar3;
      if ((int)uVar6 < 0) goto LAB_00564bc9;
      bVar9 = SBORROW4(uVar6,3);
      iVar5 = cVar1 + -0x39;
      bVar8 = uVar6 == 3;
LAB_00564bc7:
      if (!bVar8 && bVar9 == iVar5 < 0) goto LAB_00564bc9;
    }
    if (uVar6 != 0xffffffff) {
      FUN_00565b25();
      FUN_00565b52(param_2);
      if ((uVar6 & 2) != 0) {
        puVar4 = local_c;
        puVar10 = local_34;
        FUN_00565bf4(&DAT_0061df0c);
        uVar2 = FUN_00565f5e(puVar10,puVar4);
        FUN_00565b52(uVar2);
        FUN_0056622a(local_1c);
        if (*DAT_0066688c == '\0') {
          puVar4 = local_c;
          puVar10 = local_44;
          FUN_00565d28(2);
          uVar2 = FUN_00565f5e(puVar10,puVar4);
          FUN_00565b52(uVar2);
          puVar4 = local_1c;
        }
        else {
          uVar2 = FUN_00562780(local_34);
          puVar4 = local_2c;
          FUN_00565b2f(0x20);
          uVar2 = FUN_00565f5e(puVar4,uVar2);
          FUN_00565b52(uVar2);
          puVar4 = (undefined1 *)FUN_00565f5e(local_44,local_c);
        }
        FUN_0056622a(puVar4);
        if (*DAT_0066688c == '\0') {
          puVar4 = local_c;
          puVar10 = local_44;
          FUN_00565d28(2);
          uVar2 = FUN_00565f5e(puVar10,puVar4);
          FUN_00565b52(uVar2);
          puVar4 = local_1c;
          goto LAB_00564ee5;
        }
        if (*DAT_0066688c != '@') goto LAB_00564d44;
        DAT_0066688c = DAT_0066688c + 1;
        if (((byte)DAT_0066689c & 0x60) == 0x60) {
          uVar2 = FUN_00565779(local_44);
          FUN_005661b2(uVar2);
        }
        else {
          uVar2 = FUN_00565779(local_44);
          FUN_0056622a(uVar2);
        }
      }
      if ((uVar6 & 4) != 0) {
        if ((~DAT_0066689c & 2) == 0) {
          uVar2 = FUN_00563ec3(local_44);
          FUN_005661b2(uVar2);
        }
        else {
          uVar2 = FUN_00563ec3(local_44);
          puVar4 = local_3c;
          FUN_00565b2f(0x20);
          uVar2 = FUN_00565f5e(puVar4,uVar2);
          FUN_00565b52(uVar2);
          uVar2 = FUN_00565f5e(local_2c,local_c);
          FUN_0056622a(uVar2);
        }
      }
      if ((~DAT_0066689c & 2) == 0) {
        uVar2 = FUN_00564030(local_44);
        FUN_005661b2(uVar2);
      }
      else {
        puVar4 = local_c;
        puVar10 = local_44;
        FUN_00564030(local_3c,puVar10,puVar4);
        uVar2 = FUN_00565f5e(puVar10,puVar4);
        FUN_0056622a(uVar2);
      }
      iVar5 = FUN_00565d9e();
      if (iVar5 == 0) {
        puVar4 = local_c;
        puVar10 = local_44;
        FUN_00565b2f(0x28);
        uVar2 = FUN_00565f5e(puVar10,puVar4);
        FUN_00565b52(uVar2);
        uVar2 = FUN_00565ee0(local_34,0x29);
        FUN_0056622a(uVar2);
      }
      iVar7 = 0;
      iVar5 = FUN_00565a71(8,0);
      if (iVar5 != 0) {
        iVar7 = FUN_00565b25();
      }
      uVar2 = FUN_005640cc(local_44,iVar7);
      FUN_00565b52(uVar2);
      uVar2 = FUN_00564394(local_44);
      puVar4 = local_3c;
      FUN_00565b2f(0x28);
      uVar2 = FUN_00565f5e(puVar4,uVar2);
      FUN_00565b52(uVar2);
      uVar2 = FUN_00565ee0(local_2c,0x29);
      FUN_005660d5(uVar2);
      if ((((byte)DAT_0066689c & 0x60) != 0x60) && ((uVar6 & 2) != 0)) {
        FUN_005660d5(local_14);
      }
      if ((~DAT_0066689c & 0x100) == 0) {
        uVar2 = FUN_00564516(local_44);
        FUN_005661b2(uVar2);
      }
      else {
        uVar2 = FUN_00564516(local_44);
        FUN_005660d5(uVar2);
      }
      if (iVar7 != 0) {
        FUN_0056622a(local_c);
        puVar4 = local_24;
LAB_00564ee5:
        FUN_00565b52(puVar4);
        return param_1;
      }
      uVar2 = 3;
      goto LAB_00564ef2;
    }
  }
LAB_00564d44:
  uVar2 = 1;
LAB_00564ef2:
  FUN_00565d28(uVar2);
  return param_1;
}


