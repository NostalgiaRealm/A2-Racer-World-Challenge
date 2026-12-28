
/* ==== FUN_00562020 @ 00562020 ==== 
 * signature: undefined FUN_00562020(void)
 * body: 00562020-00562133
 */

int FUN_00562020(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [16];
  undefined1 local_c [4];
  uint local_8;
  
  FUN_00565b25();
  FUN_00565b25();
  if (DAT_00666890 == (char *)0x0) goto LAB_005620b2;
  if (*DAT_00666890 == '?') {
    if (DAT_00666890[1] == '@') {
      DAT_0066688c = DAT_0066688c + 2;
      uVar1 = FUN_00562134(local_24);
      puVar2 = local_2c;
      FUN_00565bf4(&DAT_0061df04);
      uVar1 = FUN_00565f5e(puVar2,uVar1);
      FUN_00565b52(uVar1);
      puVar2 = local_1c;
    }
    else {
      if (DAT_00666890[1] != '$') goto LAB_0056209a;
      puVar2 = (undefined1 *)FUN_00562b89(local_34);
    }
  }
  else {
LAB_0056209a:
    puVar2 = (undefined1 *)FUN_00562134(local_34);
  }
  FUN_0056622a(puVar2);
LAB_005620b2:
  if ((local_8 & 0xf) == 3) {
    return 0;
  }
  if (((*DAT_0066688c == '\0') || ((DAT_0066689c._1_1_ & 0x10) != 0)) && ((local_8 & 0xf) != 1)) {
    FUN_0056622a(local_c);
  }
  else {
    FUN_00566207(DAT_00666890);
  }
  if (DAT_00666894 == 0) {
    iVar3 = FUN_00565de9();
    DAT_00666898 = iVar3 + 1;
    DAT_00666894 = FUN_00565a71(DAT_00666898,1);
    if (DAT_00666894 == 0) {
      return 0;
    }
  }
  FUN_00565e4a(DAT_00666894,DAT_00666898);
  return DAT_00666894;
}


