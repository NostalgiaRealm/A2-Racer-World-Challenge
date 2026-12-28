
/* ==== FUN_005641fc @ 005641fc ==== 
 * signature: undefined FUN_005641fc(void)
 * body: 005641fc-00564393
 */

undefined4 FUN_005641fc(undefined4 param_1,undefined4 param_2)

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
  
  FUN_00565b25();
  cVar1 = *DAT_0066688c;
  if (cVar1 == '\0') {
    puVar2 = local_3c;
    FUN_00565d28(2);
    uVar4 = FUN_00565f5e(puVar2,param_2);
    FUN_00565b52(uVar4);
    puVar2 = local_2c;
  }
  else if (cVar1 == '$') {
    if (DAT_0066688c[1] == '$') {
      pcVar5 = DAT_0066688c + 2;
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        DAT_0066688c = pcVar5;
        puVar2 = (undefined1 *)FUN_00565af8(local_6c,2,param_2);
      }
      else if (cVar1 == 'A') {
        DAT_0066688c = DAT_0066688c + 3;
        puVar2 = (undefined1 *)FUN_00564b1a(local_64,param_2);
      }
      else if (cVar1 == 'B') {
        DAT_0066688c = DAT_0066688c + 3;
        puVar2 = (undefined1 *)FUN_005654cf(local_5c,param_2,1);
      }
      else {
        if (cVar1 != 'C') goto LAB_005642e7;
        DAT_0066688c = DAT_0066688c + 3;
        uVar4 = FUN_00565b25(0);
        uVar4 = FUN_0056504f(local_4c,param_2,0,uVar4);
        puVar2 = (undefined1 *)FUN_005645a7(local_54,uVar4);
      }
    }
    else {
      pcVar5 = DAT_0066688c;
      if (DAT_0066688c[1] != '\0') {
LAB_005642e7:
        DAT_0066688c = pcVar5;
        FUN_00565d28(1);
        return param_1;
      }
      puVar2 = local_3c;
      FUN_00565d28(2);
      uVar4 = FUN_00565f5e(puVar2,param_2);
      FUN_00565b52(uVar4);
      puVar2 = local_24;
    }
  }
  else {
    if (cVar1 != 'A') {
      if (cVar1 != 'B') {
        puVar2 = (undefined1 *)FUN_005645a7(local_34,param_2);
        goto LAB_00564385;
      }
      FUN_00566207("volatile");
      iVar3 = FUN_00565d9e();
      if (iVar3 == 0) {
        FUN_00566004(0x20);
      }
    }
    FUN_00565b52(param_2);
    DAT_0066688c = DAT_0066688c + 1;
    local_8 = local_8 | 0x10;
    uVar4 = FUN_00564f02(local_3c,local_14,local_c,0);
    FUN_00565b52(uVar4);
    puVar2 = local_1c;
  }
LAB_00564385:
  FUN_00565b52(puVar2);
  return param_1;
}


