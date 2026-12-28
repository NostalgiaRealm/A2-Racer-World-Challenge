
/* ==== FUN_0055e5da @ 0055e5da ==== 
 * signature: undefined FUN_0055e5da(void)
 * body: 0055e5da-0055e6cb
 */

undefined4 FUN_0055e5da(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_4c [8];
  undefined1 local_44 [16];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0056006e(param_2);
  cVar1 = *DAT_0065824c;
  if (cVar1 == '\0') {
    puVar4 = local_c;
    puVar5 = local_34;
    FUN_005601f8(2);
    uVar3 = FUN_0056042e(puVar5,puVar4);
    FUN_00560022(uVar3);
    puVar4 = local_1c;
  }
  else {
    if (cVar1 == '?') {
      DAT_0065824c = DAT_0065824c + 1;
      uVar3 = FUN_0055fff5(0);
      uVar3 = FUN_0055f51f(local_44,local_c,0,uVar3);
      FUN_005606fa(uVar3);
      puVar4 = local_4c;
    }
    else {
      if (cVar1 == 'X') {
        DAT_0065824c = DAT_0065824c + 1;
        iVar2 = FUN_0056026e();
        if (iVar2 != 0) {
          FUN_005600c4(&DAT_00612008);
          return param_1;
        }
        puVar4 = local_c;
        puVar5 = local_2c;
        FUN_005600c4("void ");
        uVar3 = FUN_0056042e(puVar5,puVar4);
        FUN_00560022(uVar3);
        puVar4 = local_14;
        goto LAB_0055e6be;
      }
      puVar4 = local_24;
    }
    puVar4 = (undefined1 *)FUN_0055e6cc(puVar4,local_c);
  }
LAB_0055e6be:
  FUN_00560022(puVar4);
  return param_1;
}


