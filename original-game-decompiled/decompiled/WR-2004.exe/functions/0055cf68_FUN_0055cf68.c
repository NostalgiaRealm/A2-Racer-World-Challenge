
/* ==== FUN_0055cf68 @ 0055cf68 ==== 
 * signature: undefined FUN_0055cf68(void)
 * body: 0055cf68-0055cff5
 */

undefined4 FUN_0055cf68(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = *DAT_0065824c;
  if (cVar1 == '\0') {
LAB_0055cf78:
    uVar3 = 2;
  }
  else {
    if (('/' < cVar1) && (cVar1 < ':')) {
      cVar1 = *DAT_0065824c;
      DAT_0065824c = DAT_0065824c + 1;
      uVar3 = FUN_005601a8(cVar1 + -0x2f);
      FUN_00560022(uVar3);
      return param_1;
    }
    iVar2 = 0;
    while (cVar1 != '@') {
      if (cVar1 == '\0') goto LAB_0055cf78;
      if ((cVar1 < 'A') || ('P' < cVar1)) goto LAB_0055cfdc;
      DAT_0065824c = DAT_0065824c + 1;
      iVar2 = iVar2 * 0x10 + -0x41 + (int)cVar1;
      cVar1 = *DAT_0065824c;
    }
    cVar1 = *DAT_0065824c;
    DAT_0065824c = DAT_0065824c + 1;
    if (cVar1 == '@') {
      FUN_005601a8(iVar2);
      return param_1;
    }
LAB_0055cfdc:
    uVar3 = 1;
  }
  FUN_005601f8(uVar3);
  return param_1;
}


