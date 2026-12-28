
/* ==== FUN_0055e423 @ 0055e423 ==== 
 * signature: undefined FUN_0055e423(void)
 * body: 0055e423-0055e4ff
 */

undefined4 FUN_0055e423(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  byte local_8;
  
  FUN_0055fff5();
  uVar1 = FUN_0055c7a9(local_14);
  FUN_005606fa(uVar1);
  if ((((local_8 & 0xf) == 0) && (*DAT_0065824c != '\0')) && (*DAT_0065824c != '@')) {
    puVar6 = local_c;
    puVar5 = local_14;
    puVar3 = local_1c;
    puVar4 = &DAT_00611fec;
    FUN_0055cc50(local_24,puVar3,&DAT_00611fec,puVar5,puVar6);
    FUN_005603ef(puVar3,puVar4);
    uVar1 = FUN_0056042e(puVar5,puVar6);
    FUN_005606fa(uVar1);
  }
  if (*DAT_0065824c == '@') {
    DAT_0065824c = DAT_0065824c + 1;
  }
  else {
    if (*DAT_0065824c == '\0') {
      iVar2 = FUN_0056026e();
      if (iVar2 == 0) {
        puVar6 = local_c;
        puVar5 = local_24;
        puVar3 = local_1c;
        puVar4 = &DAT_00611fec;
        FUN_005601f8(2);
        FUN_005603ef(puVar3,puVar4);
        uVar1 = FUN_0056042e(puVar5,puVar6);
        FUN_005606fa(uVar1);
        goto LAB_0055e4ee;
      }
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    FUN_00560752(uVar1);
  }
LAB_0055e4ee:
  FUN_00560022(local_c);
  return param_1;
}


