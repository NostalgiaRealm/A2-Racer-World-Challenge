
/* ==== FUN_0055c604 @ 0055c604 ==== 
 * signature: undefined FUN_0055c604(void)
 * body: 0055c604-0055c770
 */

undefined4 FUN_0055c604(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  uint local_8;
  
  if ((DAT_0065825c & 0x2000) != 0) {
    DAT_0065825c = DAT_0065825c & 0xffffdfff;
    uVar1 = FUN_0055e5da(local_c,0);
    FUN_00560022(uVar1);
    DAT_0065825c = DAT_0065825c | 0x2000;
    puVar4 = local_14;
    goto LAB_0055c74e;
  }
  if (*DAT_0065824c != '?') {
    if (*DAT_0065824c == '\0') {
      uVar1 = 2;
      goto LAB_0055c763;
    }
LAB_0055c75d:
    uVar1 = 1;
LAB_0055c763:
    FUN_005601f8(uVar1);
    return param_1;
  }
  DAT_0065824c = DAT_0065824c + 1;
  uVar1 = FUN_0055c771(local_14);
  FUN_00560022(uVar1);
  iVar2 = FUN_00560283();
  iVar3 = FUN_0056025a();
  if (iVar3 != 0) {
    if ((*DAT_0065824c != '\0') && (*DAT_0065824c != '@')) {
      uVar1 = FUN_0055cc50(local_1c);
      FUN_00560022(uVar1);
      iVar3 = FUN_0056026e();
      if (iVar3 == 0) {
        puVar4 = local_c;
        puVar5 = local_1c;
        FUN_005603ef(local_24,&DAT_00611fec);
        uVar1 = FUN_0056042e(puVar5,puVar4);
        FUN_005606fa(uVar1);
      }
    }
    if ((iVar2 != 0) && (iVar3 = FUN_0056026e(), iVar3 == 0)) {
      local_8 = local_8 | 0x20;
    }
    iVar3 = FUN_0056026e();
    if (iVar3 == 0) {
      if (*DAT_0065824c != '\0') {
        if (*DAT_0065824c != '@') goto LAB_0055c75d;
        DAT_0065824c = DAT_0065824c + 1;
      }
      if (((DAT_0065825c & 0x1000) == 0) || (iVar2 != 0)) {
        puVar4 = (undefined1 *)FUN_0055d540(local_24,local_c);
        goto LAB_0055c74e;
      }
      uVar1 = FUN_0055fff5();
      FUN_0055d540(local_1c,uVar1);
    }
  }
  puVar4 = local_c;
LAB_0055c74e:
  FUN_00560022(puVar4);
  return param_1;
}


