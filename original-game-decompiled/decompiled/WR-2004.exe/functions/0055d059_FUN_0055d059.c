
/* ==== FUN_0055d059 @ 0055d059 ==== 
 * signature: undefined FUN_0055d059(void)
 * body: 0055d059-0055d17a
 */

undefined4 FUN_0055d059(undefined4 param_1)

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
  
  uVar3 = DAT_00658248;
  uVar2 = DAT_00658244;
  uVar1 = DAT_00658228;
  if ((*DAT_0065824c == '?') && (DAT_0065824c[1] == '$')) {
    DAT_0065824c = DAT_0065824c + 2;
    FUN_00560866();
    FUN_00560866();
    FUN_00560866();
    DAT_00658228 = local_68;
    DAT_00658244 = local_a4;
    DAT_00658248 = local_e0;
    uVar5 = FUN_0055c7a9(local_14);
    FUN_00560022(uVar5);
    iVar6 = FUN_0056026e();
    if (iVar6 == 0) {
      uVar5 = FUN_0055d17b(local_24);
      puVar7 = local_1c;
      FUN_0055ffff(0x3c);
      uVar5 = FUN_0056042e(puVar7,uVar5);
      FUN_00560022(uVar5);
      FUN_005605a5(local_14);
      cVar4 = FUN_005602e0();
      if (cVar4 == '>') {
        FUN_005604d4(0x20);
      }
      FUN_005604d4(0x3e);
    }
    DAT_00658228 = (undefined1 *)uVar1;
    DAT_00658244 = (undefined1 *)uVar2;
    DAT_00658248 = (undefined1 *)uVar3;
    FUN_00560022(local_c);
    return param_1;
  }
  FUN_005601f8(1);
  return param_1;
}


