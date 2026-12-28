
/* ==== FUN_00563f53 @ 00563f53 ==== 
 * signature: undefined FUN_00563f53(void)
 * body: 00563f53-0056402f
 */

undefined4 FUN_00563f53(undefined4 param_1)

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
  
  FUN_00565b25();
  uVar1 = FUN_005622d9(local_14);
  FUN_0056622a(uVar1);
  if ((((local_8 & 0xf) == 0) && (*DAT_0066688c != '\0')) && (*DAT_0066688c != '@')) {
    puVar6 = local_c;
    puVar5 = local_14;
    puVar3 = local_1c;
    puVar4 = &DAT_0061df0c;
    FUN_00562780(local_24,puVar3,&DAT_0061df0c,puVar5,puVar6);
    FUN_00565f1f(puVar3,puVar4);
    uVar1 = FUN_00565f5e(puVar5,puVar6);
    FUN_0056622a(uVar1);
  }
  if (*DAT_0066688c == '@') {
    DAT_0066688c = DAT_0066688c + 1;
  }
  else {
    if (*DAT_0066688c == '\0') {
      iVar2 = FUN_00565d9e();
      if (iVar2 == 0) {
        puVar6 = local_c;
        puVar5 = local_24;
        puVar3 = local_1c;
        puVar4 = &DAT_0061df0c;
        FUN_00565d28(2);
        FUN_00565f1f(puVar3,puVar4);
        uVar1 = FUN_00565f5e(puVar5,puVar6);
        FUN_0056622a(uVar1);
        goto LAB_0056401e;
      }
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    FUN_00566282(uVar1);
  }
LAB_0056401e:
  FUN_00565b52(local_c);
  return param_1;
}


