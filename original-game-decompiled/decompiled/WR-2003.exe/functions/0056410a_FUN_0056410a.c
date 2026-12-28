
/* ==== FUN_0056410a @ 0056410a ==== 
 * signature: undefined FUN_0056410a(void)
 * body: 0056410a-005641fb
 */

undefined4 FUN_0056410a(undefined4 param_1,undefined4 param_2)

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
  
  FUN_00565b9e(param_2);
  cVar1 = *DAT_0066688c;
  if (cVar1 == '\0') {
    puVar4 = local_c;
    puVar5 = local_34;
    FUN_00565d28(2);
    uVar3 = FUN_00565f5e(puVar5,puVar4);
    FUN_00565b52(uVar3);
    puVar4 = local_1c;
  }
  else {
    if (cVar1 == '?') {
      DAT_0066688c = DAT_0066688c + 1;
      uVar3 = FUN_00565b25(0);
      uVar3 = FUN_0056504f(local_44,local_c,0,uVar3);
      FUN_0056622a(uVar3);
      puVar4 = local_4c;
    }
    else {
      if (cVar1 == 'X') {
        DAT_0066688c = DAT_0066688c + 1;
        iVar2 = FUN_00565d9e();
        if (iVar2 != 0) {
          FUN_00565bf4(&DAT_0061df28);
          return param_1;
        }
        puVar4 = local_c;
        puVar5 = local_2c;
        FUN_00565bf4("void ");
        uVar3 = FUN_00565f5e(puVar5,puVar4);
        FUN_00565b52(uVar3);
        puVar4 = local_14;
        goto LAB_005641ee;
      }
      puVar4 = local_24;
    }
    puVar4 = (undefined1 *)FUN_005641fc(puVar4,local_c);
  }
LAB_005641ee:
  FUN_00565b52(puVar4);
  return param_1;
}


