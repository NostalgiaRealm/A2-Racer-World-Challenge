
/* ==== FUN_0056504f @ 0056504f ==== 
 * signature: undefined FUN_0056504f(void)
 * body: 0056504f-005654ce
 */

undefined4
FUN_0056504f(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  uint local_8;
  
  if (*DAT_0066688c == '\0') {
    if (param_5 == 0) {
      iVar2 = FUN_00565d9e();
      if (iVar2 == 0) {
        if (((*(byte *)(param_2 + 4) & 0x10) == 0) && (iVar2 = FUN_00565d9e(), iVar2 == 0)) {
          puVar4 = local_3c;
          FUN_00565d28(2);
          uVar6 = FUN_00565f5e(puVar4,param_4);
          FUN_00565b52(uVar6);
          puVar4 = local_2c;
          FUN_00565ee0(local_24,0x20);
          puVar4 = (undefined1 *)FUN_00565f5e(puVar4,param_2);
        }
        else {
          puVar4 = local_3c;
          FUN_00565d28(2);
          uVar6 = FUN_00565f5e(puVar4,param_2);
          FUN_00565b52(uVar6);
          puVar4 = local_1c;
        }
        goto LAB_005654b2;
      }
      iVar2 = FUN_00565d9e();
      if (iVar2 == 0) {
        puVar4 = local_3c;
        FUN_00565d28(2);
        uVar6 = FUN_00565f5e(puVar4,param_4);
        FUN_00565b52(uVar6);
        puVar4 = local_1c;
        goto LAB_005654b2;
      }
    }
    uVar6 = 2;
    goto LAB_005654bf;
  }
  uVar5 = (int)*DAT_0066688c - (((*DAT_0066688c < 'A') - 1 & 0x2b) + 0x16);
  FUN_00565b25();
  if ((~DAT_0066689c & 2) != 0) {
    do {
      if ((uVar5 & 0xc) == 4) {
        iVar2 = FUN_00565d9e();
        uVar6 = 7;
        if (iVar2 == 0) {
          uVar6 = FUN_00565a58(7);
          puVar4 = local_24;
          puVar3 = local_2c;
          goto LAB_005650c5;
        }
LAB_005650e0:
        uVar6 = FUN_00565a58(uVar6);
        FUN_00566207(uVar6);
      }
      else {
        if ((uVar5 & 0xc) != 8) break;
        iVar2 = FUN_00565d9e();
        uVar6 = 8;
        if (iVar2 != 0) goto LAB_005650e0;
        uVar6 = FUN_00565a58(8);
        puVar4 = local_1c;
        puVar3 = local_c;
LAB_005650c5:
        FUN_00565ee0(puVar3,0x20);
        uVar6 = FUN_00565f1f(puVar4,uVar6);
        FUN_0056622a(uVar6);
      }
      DAT_0066688c = DAT_0066688c + 1;
      uVar5 = (int)*DAT_0066688c - (((*DAT_0066688c < 'A') - 1 & 0x2b) + 0x16);
    } while( true );
  }
  DAT_0066688c = DAT_0066688c + 1;
  if (0x1f < uVar5) {
LAB_005653f0:
    uVar6 = 1;
LAB_005654bf:
    FUN_00565d28(uVar6);
    return param_1;
  }
  FUN_00565b2f(param_3);
  iVar2 = FUN_00565d9e();
  if (iVar2 == 0) {
    puVar4 = local_14;
    puVar3 = local_2c;
    FUN_00565ee0(local_24,0x20);
    uVar6 = FUN_00565f5e(puVar3,puVar4);
    FUN_0056622a(uVar6);
  }
  if ((uVar5 & 0x10) != 0) {
    if (param_5 != 0) goto LAB_005653f0;
    if ((char)param_3 == '\0') {
      if (*DAT_0066688c != '\0') {
        uVar6 = FUN_00562780(local_2c);
        FUN_005661b2(uVar6);
      }
    }
    else {
      puVar4 = local_c;
      puVar3 = local_2c;
      FUN_00565bf4(&DAT_0061df0c);
      uVar6 = FUN_00565f5e(puVar3,puVar4);
      FUN_00565b52(uVar6);
      FUN_0056622a(local_1c);
      puVar4 = local_c;
      if (*DAT_0066688c == '\0') {
        puVar3 = local_2c;
        FUN_00565d28(2);
        uVar6 = FUN_00565f5e(puVar3,puVar4);
        FUN_00565b52(uVar6);
        puVar4 = local_1c;
      }
      else {
        puVar3 = local_2c;
        FUN_00562780(local_24,puVar3);
        puVar4 = (undefined1 *)FUN_00565f5e(puVar3,puVar4);
      }
      FUN_0056622a(puVar4);
    }
    cVar1 = *DAT_0066688c;
    if (cVar1 == '\0') {
      FUN_00566139(2);
    }
    else {
      DAT_0066688c = DAT_0066688c + 1;
      if (cVar1 != '@') goto LAB_005653f0;
    }
  }
  if ((~DAT_0066689c & 2) == 0) {
    if (((byte)uVar5 & 0xc) == 0xc) {
      uVar6 = FUN_00563ec3(local_2c);
      FUN_005661b2(uVar6);
    }
  }
  else if (((byte)uVar5 & 0xc) == 0xc) {
    if (param_5 != 0) goto LAB_005653f0;
    puVar4 = local_c;
    puVar3 = local_2c;
    FUN_00563ec3(local_24,puVar3,puVar4);
    uVar6 = FUN_00565f5e(puVar3,puVar4);
    FUN_0056622a(uVar6);
  }
  if ((uVar5 & 2) != 0) {
    puVar4 = local_c;
    puVar3 = local_2c;
    FUN_00565bf4("volatile ");
    uVar6 = FUN_00565f5e(puVar3,puVar4);
    FUN_00565b52(uVar6);
    FUN_0056622a(local_1c);
  }
  if ((uVar5 & 1) != 0) {
    puVar4 = local_c;
    puVar3 = local_2c;
    FUN_00565bf4("const ");
    uVar6 = FUN_00565f5e(puVar3,puVar4);
    FUN_00565b52(uVar6);
    FUN_0056622a(local_1c);
  }
  if (param_5 == 0) {
    iVar2 = FUN_00565d9e();
    if (iVar2 == 0) {
      if (((*(byte *)(param_2 + 4) & 0x10) == 0) && (iVar2 = FUN_00565d9e(), iVar2 == 0)) {
        puVar4 = local_2c;
        FUN_00565b2f(0x20);
        uVar6 = FUN_00565f5e(puVar4,param_4);
        FUN_00565b52(uVar6);
        puVar4 = local_34;
        FUN_00565ee0(local_3c,0x20);
        puVar4 = (undefined1 *)FUN_00565f5e(puVar4,param_2);
      }
      else {
        puVar4 = local_3c;
        FUN_00565b2f(0x20);
        uVar6 = FUN_00565f5e(puVar4,param_2);
        FUN_00565b52(uVar6);
        puVar4 = local_1c;
      }
    }
    else {
      iVar2 = FUN_00565d9e();
      if (iVar2 != 0) goto LAB_005653e4;
      puVar4 = local_3c;
      FUN_00565b2f(0x20);
      uVar6 = FUN_00565f5e(puVar4,param_4);
      FUN_00565b52(uVar6);
      puVar4 = local_1c;
    }
    FUN_005660d5(puVar4);
  }
LAB_005653e4:
  local_8 = local_8 | 0x10;
  puVar4 = local_c;
LAB_005654b2:
  FUN_00565b52(puVar4);
  return param_1;
}


