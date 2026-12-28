
/* ==== FUN_00562134 @ 00562134 ==== 
 * signature: undefined FUN_00562134(void)
 * body: 00562134-005622a0
 */

undefined4 FUN_00562134(undefined4 param_1)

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
  
  if ((DAT_0066689c & 0x2000) != 0) {
    DAT_0066689c = DAT_0066689c & 0xffffdfff;
    uVar1 = FUN_0056410a(local_c,0);
    FUN_00565b52(uVar1);
    DAT_0066689c = DAT_0066689c | 0x2000;
    puVar4 = local_14;
    goto LAB_0056227e;
  }
  if (*DAT_0066688c != '?') {
    if (*DAT_0066688c == '\0') {
      uVar1 = 2;
      goto LAB_00562293;
    }
LAB_0056228d:
    uVar1 = 1;
LAB_00562293:
    FUN_00565d28(uVar1);
    return param_1;
  }
  DAT_0066688c = DAT_0066688c + 1;
  uVar1 = FUN_005622a1(local_14);
  FUN_00565b52(uVar1);
  iVar2 = FUN_00565db3();
  iVar3 = FUN_00565d8a();
  if (iVar3 != 0) {
    if ((*DAT_0066688c != '\0') && (*DAT_0066688c != '@')) {
      uVar1 = FUN_00562780(local_1c);
      FUN_00565b52(uVar1);
      iVar3 = FUN_00565d9e();
      if (iVar3 == 0) {
        puVar4 = local_c;
        puVar5 = local_1c;
        FUN_00565f1f(local_24,&DAT_0061df0c);
        uVar1 = FUN_00565f5e(puVar5,puVar4);
        FUN_0056622a(uVar1);
      }
    }
    if ((iVar2 != 0) && (iVar3 = FUN_00565d9e(), iVar3 == 0)) {
      local_8 = local_8 | 0x20;
    }
    iVar3 = FUN_00565d9e();
    if (iVar3 == 0) {
      if (*DAT_0066688c != '\0') {
        if (*DAT_0066688c != '@') goto LAB_0056228d;
        DAT_0066688c = DAT_0066688c + 1;
      }
      if (((DAT_0066689c & 0x1000) == 0) || (iVar2 != 0)) {
        puVar4 = (undefined1 *)FUN_00563070(local_24,local_c);
        goto LAB_0056227e;
      }
      uVar1 = FUN_00565b25();
      FUN_00563070(local_1c,uVar1);
    }
  }
  puVar4 = local_c;
LAB_0056227e:
  FUN_00565b52(puVar4);
  return param_1;
}


