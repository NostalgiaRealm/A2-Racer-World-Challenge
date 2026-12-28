
/* ==== FUN_0055c4f0 @ 0055c4f0 ==== 
 * signature: undefined FUN_0055c4f0(void)
 * body: 0055c4f0-0055c603
 */

int FUN_0055c4f0(void)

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
  
  FUN_0055fff5();
  FUN_0055fff5();
  if (DAT_00658250 == (char *)0x0) goto LAB_0055c582;
  if (*DAT_00658250 == '?') {
    if (DAT_00658250[1] == '@') {
      DAT_0065824c = DAT_0065824c + 2;
      uVar1 = FUN_0055c604(local_24);
      puVar2 = local_2c;
      FUN_005600c4(&DAT_00611fe4);
      uVar1 = FUN_0056042e(puVar2,uVar1);
      FUN_00560022(uVar1);
      puVar2 = local_1c;
    }
    else {
      if (DAT_00658250[1] != '$') goto LAB_0055c56a;
      puVar2 = (undefined1 *)FUN_0055d059(local_34);
    }
  }
  else {
LAB_0055c56a:
    puVar2 = (undefined1 *)FUN_0055c604(local_34);
  }
  FUN_005606fa(puVar2);
LAB_0055c582:
  if ((local_8 & 0xf) == 3) {
    return 0;
  }
  if (((*DAT_0065824c == '\0') || ((DAT_0065825c._1_1_ & 0x10) != 0)) && ((local_8 & 0xf) != 1)) {
    FUN_005606fa(local_c);
  }
  else {
    FUN_005606d7(DAT_00658250);
  }
  if (DAT_00658254 == 0) {
    iVar3 = FUN_005602b9();
    DAT_00658258 = iVar3 + 1;
    DAT_00658254 = FUN_0055ff41(DAT_00658258,1);
    if (DAT_00658254 == 0) {
      return 0;
    }
  }
  FUN_0056031a(DAT_00658254,DAT_00658258);
  return DAT_00658254;
}


