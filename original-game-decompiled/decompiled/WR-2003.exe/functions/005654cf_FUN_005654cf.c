
/* ==== FUN_005654cf @ 005654cf ==== 
 * signature: undefined FUN_005654cf(void)
 * body: 005654cf-0056558d
 */

undefined4 FUN_005654cf(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  cVar1 = *DAT_0066688c;
  if (cVar1 == '\0') {
    puVar4 = local_1c;
    FUN_00565d28(2);
    uVar3 = FUN_00565f5e(puVar4,param_2);
    FUN_00565b52(uVar3);
    puVar4 = local_c;
  }
  else if ((param_3 == 0) || (cVar1 != 'X')) {
    if (cVar1 == 'Y') {
      DAT_0066688c = DAT_0066688c + 1;
      puVar4 = (undefined1 *)FUN_0056558e(local_1c,param_2);
    }
    else {
      puVar4 = (undefined1 *)FUN_005645a7(local_1c,param_2);
    }
  }
  else {
    DAT_0066688c = DAT_0066688c + 1;
    iVar2 = FUN_00565d9e();
    if (iVar2 != 0) {
      FUN_00565bf4(&DAT_0061df28);
      return param_1;
    }
    puVar4 = local_14;
    FUN_00565bf4("void ");
    uVar3 = FUN_00565f5e(puVar4,param_2);
    FUN_00565b52(uVar3);
    puVar4 = local_c;
  }
  FUN_00565b52(puVar4);
  return param_1;
}


