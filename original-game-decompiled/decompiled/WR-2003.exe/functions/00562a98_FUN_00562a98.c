
/* ==== FUN_00562a98 @ 00562a98 ==== 
 * signature: undefined FUN_00562a98(void)
 * body: 00562a98-00562b25
 */

undefined4 FUN_00562a98(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = *DAT_0066688c;
  if (cVar1 == '\0') {
LAB_00562aa8:
    uVar3 = 2;
  }
  else {
    if (('/' < cVar1) && (cVar1 < ':')) {
      cVar1 = *DAT_0066688c;
      DAT_0066688c = DAT_0066688c + 1;
      uVar3 = FUN_00565cd8(cVar1 + -0x2f);
      FUN_00565b52(uVar3);
      return param_1;
    }
    iVar2 = 0;
    while (cVar1 != '@') {
      if (cVar1 == '\0') goto LAB_00562aa8;
      if ((cVar1 < 'A') || ('P' < cVar1)) goto LAB_00562b0c;
      DAT_0066688c = DAT_0066688c + 1;
      iVar2 = iVar2 * 0x10 + -0x41 + (int)cVar1;
      cVar1 = *DAT_0066688c;
    }
    cVar1 = *DAT_0066688c;
    DAT_0066688c = DAT_0066688c + 1;
    if (cVar1 == '@') {
      FUN_00565cd8(iVar2);
      return param_1;
    }
LAB_00562b0c:
    uVar3 = 1;
  }
  FUN_00565d28(uVar3);
  return param_1;
}


