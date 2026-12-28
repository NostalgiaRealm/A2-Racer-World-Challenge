
/* ==== FUN_0055f51f @ 0055f51f ==== 
 * signature: undefined FUN_0055f51f(void)
 * body: 0055f51f-0055f99e
 */

undefined4
FUN_0055f51f(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
  
  if (*DAT_0065824c == '\0') {
    if (param_5 == 0) {
      iVar2 = FUN_0056026e();
      if (iVar2 == 0) {
        if (((*(byte *)(param_2 + 4) & 0x10) == 0) && (iVar2 = FUN_0056026e(), iVar2 == 0)) {
          puVar4 = local_3c;
          FUN_005601f8(2);
          uVar6 = FUN_0056042e(puVar4,param_4);
          FUN_00560022(uVar6);
          puVar4 = local_2c;
          FUN_005603b0(local_24,0x20);
          puVar4 = (undefined1 *)FUN_0056042e(puVar4,param_2);
        }
        else {
          puVar4 = local_3c;
          FUN_005601f8(2);
          uVar6 = FUN_0056042e(puVar4,param_2);
          FUN_00560022(uVar6);
          puVar4 = local_1c;
        }
        goto LAB_0055f982;
      }
      iVar2 = FUN_0056026e();
      if (iVar2 == 0) {
        puVar4 = local_3c;
        FUN_005601f8(2);
        uVar6 = FUN_0056042e(puVar4,param_4);
        FUN_00560022(uVar6);
        puVar4 = local_1c;
        goto LAB_0055f982;
      }
    }
    uVar6 = 2;
    goto LAB_0055f98f;
  }
  uVar5 = (int)*DAT_0065824c - (((*DAT_0065824c < 'A') - 1 & 0x2b) + 0x16);
  FUN_0055fff5();
  if ((~DAT_0065825c & 2) != 0) {
    do {
      if ((uVar5 & 0xc) == 4) {
        iVar2 = FUN_0056026e();
        uVar6 = 7;
        if (iVar2 == 0) {
          uVar6 = FUN_0055ff28(7);
          puVar4 = local_24;
          puVar3 = local_2c;
          goto LAB_0055f595;
        }
LAB_0055f5b0:
        uVar6 = FUN_0055ff28(uVar6);
        FUN_005606d7(uVar6);
      }
      else {
        if ((uVar5 & 0xc) != 8) break;
        iVar2 = FUN_0056026e();
        uVar6 = 8;
        if (iVar2 != 0) goto LAB_0055f5b0;
        uVar6 = FUN_0055ff28(8);
        puVar4 = local_1c;
        puVar3 = local_c;
LAB_0055f595:
        FUN_005603b0(puVar3,0x20);
        uVar6 = FUN_005603ef(puVar4,uVar6);
        FUN_005606fa(uVar6);
      }
      DAT_0065824c = DAT_0065824c + 1;
      uVar5 = (int)*DAT_0065824c - (((*DAT_0065824c < 'A') - 1 & 0x2b) + 0x16);
    } while( true );
  }
  DAT_0065824c = DAT_0065824c + 1;
  if (0x1f < uVar5) {
LAB_0055f8c0:
    uVar6 = 1;
LAB_0055f98f:
    FUN_005601f8(uVar6);
    return param_1;
  }
  FUN_0055ffff(param_3);
  iVar2 = FUN_0056026e();
  if (iVar2 == 0) {
    puVar4 = local_14;
    puVar3 = local_2c;
    FUN_005603b0(local_24,0x20);
    uVar6 = FUN_0056042e(puVar3,puVar4);
    FUN_005606fa(uVar6);
  }
  if ((uVar5 & 0x10) != 0) {
    if (param_5 != 0) goto LAB_0055f8c0;
    if ((char)param_3 == '\0') {
      if (*DAT_0065824c != '\0') {
        uVar6 = FUN_0055cc50(local_2c);
        FUN_00560682(uVar6);
      }
    }
    else {
      puVar4 = local_c;
      puVar3 = local_2c;
      FUN_005600c4(&DAT_00611fec);
      uVar6 = FUN_0056042e(puVar3,puVar4);
      FUN_00560022(uVar6);
      FUN_005606fa(local_1c);
      puVar4 = local_c;
      if (*DAT_0065824c == '\0') {
        puVar3 = local_2c;
        FUN_005601f8(2);
        uVar6 = FUN_0056042e(puVar3,puVar4);
        FUN_00560022(uVar6);
        puVar4 = local_1c;
      }
      else {
        puVar3 = local_2c;
        FUN_0055cc50(local_24,puVar3);
        puVar4 = (undefined1 *)FUN_0056042e(puVar3,puVar4);
      }
      FUN_005606fa(puVar4);
    }
    cVar1 = *DAT_0065824c;
    if (cVar1 == '\0') {
      FUN_00560609(2);
    }
    else {
      DAT_0065824c = DAT_0065824c + 1;
      if (cVar1 != '@') goto LAB_0055f8c0;
    }
  }
  if ((~DAT_0065825c & 2) == 0) {
    if (((byte)uVar5 & 0xc) == 0xc) {
      uVar6 = FUN_0055e393(local_2c);
      FUN_00560682(uVar6);
    }
  }
  else if (((byte)uVar5 & 0xc) == 0xc) {
    if (param_5 != 0) goto LAB_0055f8c0;
    puVar4 = local_c;
    puVar3 = local_2c;
    FUN_0055e393(local_24,puVar3,puVar4);
    uVar6 = FUN_0056042e(puVar3,puVar4);
    FUN_005606fa(uVar6);
  }
  if ((uVar5 & 2) != 0) {
    puVar4 = local_c;
    puVar3 = local_2c;
    FUN_005600c4("volatile ");
    uVar6 = FUN_0056042e(puVar3,puVar4);
    FUN_00560022(uVar6);
    FUN_005606fa(local_1c);
  }
  if ((uVar5 & 1) != 0) {
    puVar4 = local_c;
    puVar3 = local_2c;
    FUN_005600c4("const ");
    uVar6 = FUN_0056042e(puVar3,puVar4);
    FUN_00560022(uVar6);
    FUN_005606fa(local_1c);
  }
  if (param_5 == 0) {
    iVar2 = FUN_0056026e();
    if (iVar2 == 0) {
      if (((*(byte *)(param_2 + 4) & 0x10) == 0) && (iVar2 = FUN_0056026e(), iVar2 == 0)) {
        puVar4 = local_2c;
        FUN_0055ffff(0x20);
        uVar6 = FUN_0056042e(puVar4,param_4);
        FUN_00560022(uVar6);
        puVar4 = local_34;
        FUN_005603b0(local_3c,0x20);
        puVar4 = (undefined1 *)FUN_0056042e(puVar4,param_2);
      }
      else {
        puVar4 = local_3c;
        FUN_0055ffff(0x20);
        uVar6 = FUN_0056042e(puVar4,param_2);
        FUN_00560022(uVar6);
        puVar4 = local_1c;
      }
    }
    else {
      iVar2 = FUN_0056026e();
      if (iVar2 != 0) goto LAB_0055f8b4;
      puVar4 = local_3c;
      FUN_0055ffff(0x20);
      uVar6 = FUN_0056042e(puVar4,param_4);
      FUN_00560022(uVar6);
      puVar4 = local_1c;
    }
    FUN_005605a5(puVar4);
  }
LAB_0055f8b4:
  local_8 = local_8 | 0x10;
  puVar4 = local_c;
LAB_0055f982:
  FUN_00560022(puVar4);
  return param_1;
}


