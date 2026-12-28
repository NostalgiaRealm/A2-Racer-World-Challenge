
/* ==== FUN_0055efea @ 0055efea ==== 
 * signature: undefined FUN_0055efea(void)
 * body: 0055efea-0055f3d1
 */

undefined4 FUN_0055efea(undefined4 param_1,undefined4 param_2)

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
  
  cVar1 = *DAT_0065824c;
  if (cVar1 == '\0') {
    puVar4 = local_2c;
    FUN_005601f8(2);
    uVar2 = FUN_0056042e(puVar4,param_2);
    FUN_00560022(uVar2);
    puVar4 = local_1c;
    goto LAB_0055f3b5;
  }
  if ((('5' < cVar1) && (cVar1 < ':')) || (cVar1 == '_')) {
    uVar6 = (int)cVar1 - 0x36;
    pcVar3 = DAT_0065824c + 1;
    if (uVar6 == 0x29) {
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        puVar4 = local_34;
        DAT_0065824c = pcVar3;
        FUN_005601f8(2);
        uVar2 = FUN_0056042e(puVar4,param_2);
        FUN_00560022(uVar2);
        puVar4 = local_1c;
        goto LAB_0055f3b5;
      }
      uVar6 = (int)cVar1 - 0x3d;
      DAT_0065824c = DAT_0065824c + 2;
      if (3 < (int)uVar6) {
        bVar9 = SBORROW4(uVar6,7);
        iVar5 = cVar1 + -0x44;
        bVar8 = uVar6 == 7;
        goto LAB_0055f097;
      }
LAB_0055f099:
      uVar6 = 0xffffffff;
    }
    else {
      DAT_0065824c = pcVar3;
      if ((int)uVar6 < 0) goto LAB_0055f099;
      bVar9 = SBORROW4(uVar6,3);
      iVar5 = cVar1 + -0x39;
      bVar8 = uVar6 == 3;
LAB_0055f097:
      if (!bVar8 && bVar9 == iVar5 < 0) goto LAB_0055f099;
    }
    if (uVar6 != 0xffffffff) {
      FUN_0055fff5();
      FUN_00560022(param_2);
      if ((uVar6 & 2) != 0) {
        puVar4 = local_c;
        puVar10 = local_34;
        FUN_005600c4(&DAT_00611fec);
        uVar2 = FUN_0056042e(puVar10,puVar4);
        FUN_00560022(uVar2);
        FUN_005606fa(local_1c);
        if (*DAT_0065824c == '\0') {
          puVar4 = local_c;
          puVar10 = local_44;
          FUN_005601f8(2);
          uVar2 = FUN_0056042e(puVar10,puVar4);
          FUN_00560022(uVar2);
          puVar4 = local_1c;
        }
        else {
          uVar2 = FUN_0055cc50(local_34);
          puVar4 = local_2c;
          FUN_0055ffff(0x20);
          uVar2 = FUN_0056042e(puVar4,uVar2);
          FUN_00560022(uVar2);
          puVar4 = (undefined1 *)FUN_0056042e(local_44,local_c);
        }
        FUN_005606fa(puVar4);
        if (*DAT_0065824c == '\0') {
          puVar4 = local_c;
          puVar10 = local_44;
          FUN_005601f8(2);
          uVar2 = FUN_0056042e(puVar10,puVar4);
          FUN_00560022(uVar2);
          puVar4 = local_1c;
          goto LAB_0055f3b5;
        }
        if (*DAT_0065824c != '@') goto LAB_0055f214;
        DAT_0065824c = DAT_0065824c + 1;
        if (((byte)DAT_0065825c & 0x60) == 0x60) {
          uVar2 = FUN_0055fc49(local_44);
          FUN_00560682(uVar2);
        }
        else {
          uVar2 = FUN_0055fc49(local_44);
          FUN_005606fa(uVar2);
        }
      }
      if ((uVar6 & 4) != 0) {
        if ((~DAT_0065825c & 2) == 0) {
          uVar2 = FUN_0055e393(local_44);
          FUN_00560682(uVar2);
        }
        else {
          uVar2 = FUN_0055e393(local_44);
          puVar4 = local_3c;
          FUN_0055ffff(0x20);
          uVar2 = FUN_0056042e(puVar4,uVar2);
          FUN_00560022(uVar2);
          uVar2 = FUN_0056042e(local_2c,local_c);
          FUN_005606fa(uVar2);
        }
      }
      if ((~DAT_0065825c & 2) == 0) {
        uVar2 = FUN_0055e500(local_44);
        FUN_00560682(uVar2);
      }
      else {
        puVar4 = local_c;
        puVar10 = local_44;
        FUN_0055e500(local_3c,puVar10,puVar4);
        uVar2 = FUN_0056042e(puVar10,puVar4);
        FUN_005606fa(uVar2);
      }
      iVar5 = FUN_0056026e();
      if (iVar5 == 0) {
        puVar4 = local_c;
        puVar10 = local_44;
        FUN_0055ffff(0x28);
        uVar2 = FUN_0056042e(puVar10,puVar4);
        FUN_00560022(uVar2);
        uVar2 = FUN_005603b0(local_34,0x29);
        FUN_005606fa(uVar2);
      }
      iVar7 = 0;
      iVar5 = FUN_0055ff41(8,0);
      if (iVar5 != 0) {
        iVar7 = FUN_0055fff5();
      }
      uVar2 = FUN_0055e59c(local_44,iVar7);
      FUN_00560022(uVar2);
      uVar2 = FUN_0055e864(local_44);
      puVar4 = local_3c;
      FUN_0055ffff(0x28);
      uVar2 = FUN_0056042e(puVar4,uVar2);
      FUN_00560022(uVar2);
      uVar2 = FUN_005603b0(local_2c,0x29);
      FUN_005605a5(uVar2);
      if ((((byte)DAT_0065825c & 0x60) != 0x60) && ((uVar6 & 2) != 0)) {
        FUN_005605a5(local_14);
      }
      if ((~DAT_0065825c & 0x100) == 0) {
        uVar2 = FUN_0055e9e6(local_44);
        FUN_00560682(uVar2);
      }
      else {
        uVar2 = FUN_0055e9e6(local_44);
        FUN_005605a5(uVar2);
      }
      if (iVar7 != 0) {
        FUN_005606fa(local_c);
        puVar4 = local_24;
LAB_0055f3b5:
        FUN_00560022(puVar4);
        return param_1;
      }
      uVar2 = 3;
      goto LAB_0055f3c2;
    }
  }
LAB_0055f214:
  uVar2 = 1;
LAB_0055f3c2:
  FUN_005601f8(uVar2);
  return param_1;
}


