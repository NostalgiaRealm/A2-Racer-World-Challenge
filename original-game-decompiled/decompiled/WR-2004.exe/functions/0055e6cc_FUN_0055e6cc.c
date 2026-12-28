
/* ==== FUN_0055e6cc @ 0055e6cc ==== 
 * signature: undefined FUN_0055e6cc(void)
 * body: 0055e6cc-0055e863
 */

undefined4 FUN_0055e6cc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [16];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  uint local_8;
  
  FUN_0055fff5();
  cVar1 = *DAT_0065824c;
  if (cVar1 == '\0') {
    puVar2 = local_3c;
    FUN_005601f8(2);
    uVar4 = FUN_0056042e(puVar2,param_2);
    FUN_00560022(uVar4);
    puVar2 = local_2c;
  }
  else if (cVar1 == '$') {
    if (DAT_0065824c[1] == '$') {
      pcVar5 = DAT_0065824c + 2;
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        DAT_0065824c = pcVar5;
        puVar2 = (undefined1 *)FUN_0055ffc8(local_6c,2,param_2);
      }
      else if (cVar1 == 'A') {
        DAT_0065824c = DAT_0065824c + 3;
        puVar2 = (undefined1 *)FUN_0055efea(local_64,param_2);
      }
      else if (cVar1 == 'B') {
        DAT_0065824c = DAT_0065824c + 3;
        puVar2 = (undefined1 *)FUN_0055f99f(local_5c,param_2,1);
      }
      else {
        if (cVar1 != 'C') goto LAB_0055e7b7;
        DAT_0065824c = DAT_0065824c + 3;
        uVar4 = FUN_0055fff5(0);
        uVar4 = FUN_0055f51f(local_4c,param_2,0,uVar4);
        puVar2 = (undefined1 *)FUN_0055ea77(local_54,uVar4);
      }
    }
    else {
      pcVar5 = DAT_0065824c;
      if (DAT_0065824c[1] != '\0') {
LAB_0055e7b7:
        DAT_0065824c = pcVar5;
        FUN_005601f8(1);
        return param_1;
      }
      puVar2 = local_3c;
      FUN_005601f8(2);
      uVar4 = FUN_0056042e(puVar2,param_2);
      FUN_00560022(uVar4);
      puVar2 = local_24;
    }
  }
  else {
    if (cVar1 != 'A') {
      if (cVar1 != 'B') {
        puVar2 = (undefined1 *)FUN_0055ea77(local_34,param_2);
        goto LAB_0055e855;
      }
      FUN_005606d7("volatile");
      iVar3 = FUN_0056026e();
      if (iVar3 == 0) {
        FUN_005604d4(0x20);
      }
    }
    FUN_00560022(param_2);
    DAT_0065824c = DAT_0065824c + 1;
    local_8 = local_8 | 0x10;
    uVar4 = FUN_0055f3d2(local_3c,local_14,local_c,0);
    FUN_00560022(uVar4);
    puVar2 = local_1c;
  }
LAB_0055e855:
  FUN_00560022(puVar2);
  return param_1;
}


