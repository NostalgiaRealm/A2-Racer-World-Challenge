
/* ==== FUN_0055f99f @ 0055f99f ==== 
 * signature: undefined FUN_0055f99f(void)
 * body: 0055f99f-0055fa5d
 */

undefined4 FUN_0055f99f(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  cVar1 = *DAT_0065824c;
  if (cVar1 == '\0') {
    puVar4 = local_1c;
    FUN_005601f8(2);
    uVar3 = FUN_0056042e(puVar4,param_2);
    FUN_00560022(uVar3);
    puVar4 = local_c;
  }
  else if ((param_3 == 0) || (cVar1 != 'X')) {
    if (cVar1 == 'Y') {
      DAT_0065824c = DAT_0065824c + 1;
      puVar4 = (undefined1 *)FUN_0055fa5e(local_1c,param_2);
    }
    else {
      puVar4 = (undefined1 *)FUN_0055ea77(local_1c,param_2);
    }
  }
  else {
    DAT_0065824c = DAT_0065824c + 1;
    iVar2 = FUN_0056026e();
    if (iVar2 != 0) {
      FUN_005600c4(&DAT_00612008);
      return param_1;
    }
    puVar4 = local_14;
    FUN_005600c4("void ");
    uVar3 = FUN_0056042e(puVar4,param_2);
    FUN_00560022(uVar3);
    puVar4 = local_c;
  }
  FUN_00560022(puVar4);
  return param_1;
}


