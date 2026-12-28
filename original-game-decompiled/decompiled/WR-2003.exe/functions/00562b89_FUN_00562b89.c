
/* ==== FUN_00562b89 @ 00562b89 ==== 
 * signature: undefined FUN_00562b89(void)
 * body: 00562b89-00562caa
 */

undefined4 FUN_00562b89(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 local_e0 [60];
  undefined1 local_a4 [60];
  undefined1 local_68 [68];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar3 = DAT_00666888;
  uVar2 = DAT_00666884;
  uVar1 = DAT_00666868;
  if ((*DAT_0066688c == '?') && (DAT_0066688c[1] == '$')) {
    DAT_0066688c = DAT_0066688c + 2;
    FUN_00566396();
    FUN_00566396();
    FUN_00566396();
    DAT_00666868 = local_68;
    DAT_00666884 = local_a4;
    DAT_00666888 = local_e0;
    uVar5 = FUN_005622d9(local_14);
    FUN_00565b52(uVar5);
    iVar6 = FUN_00565d9e();
    if (iVar6 == 0) {
      uVar5 = FUN_00562cab(local_24);
      puVar7 = local_1c;
      FUN_00565b2f(0x3c);
      uVar5 = FUN_00565f5e(puVar7,uVar5);
      FUN_00565b52(uVar5);
      FUN_005660d5(local_14);
      cVar4 = FUN_00565e10();
      if (cVar4 == '>') {
        FUN_00566004(0x20);
      }
      FUN_00566004(0x3e);
    }
    DAT_00666868 = (undefined1 *)uVar1;
    DAT_00666884 = (undefined1 *)uVar2;
    DAT_00666888 = (undefined1 *)uVar3;
    FUN_00565b52(local_c);
    return param_1;
  }
  FUN_00565d28(1);
  return param_1;
}


