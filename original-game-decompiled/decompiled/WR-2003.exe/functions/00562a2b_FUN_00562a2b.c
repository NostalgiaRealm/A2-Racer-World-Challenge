
/* ==== FUN_00562a2b @ 00562a2b ==== 
 * signature: undefined FUN_00562a2b(void)
 * body: 00562a2b-00562a97
 */

undefined4 FUN_00562a2b(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*DAT_0066688c == '\0') {
    FUN_00565d28(2);
  }
  else {
    if (*DAT_0066688c == '?') {
      DAT_0066688c = DAT_0066688c + 1;
      uVar1 = FUN_00562a98(local_14);
      puVar2 = local_1c;
      FUN_00565b2f(0x2d);
      uVar1 = FUN_00565f5e(puVar2,uVar1);
      FUN_00565b52(uVar1);
      puVar2 = local_c;
    }
    else {
      puVar2 = (undefined1 *)FUN_00562a98(local_24);
    }
    FUN_00565b52(puVar2);
  }
  return param_1;
}


