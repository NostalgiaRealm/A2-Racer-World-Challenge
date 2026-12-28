
/* ==== FUN_0055cefb @ 0055cefb ==== 
 * signature: undefined FUN_0055cefb(void)
 * body: 0055cefb-0055cf67
 */

undefined4 FUN_0055cefb(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*DAT_0065824c == '\0') {
    FUN_005601f8(2);
  }
  else {
    if (*DAT_0065824c == '?') {
      DAT_0065824c = DAT_0065824c + 1;
      uVar1 = FUN_0055cf68(local_14);
      puVar2 = local_1c;
      FUN_0055ffff(0x2d);
      uVar1 = FUN_0056042e(puVar2,uVar1);
      FUN_00560022(uVar1);
      puVar2 = local_c;
    }
    else {
      puVar2 = (undefined1 *)FUN_0055cf68(local_24);
    }
    FUN_00560022(puVar2);
  }
  return param_1;
}


