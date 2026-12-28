
/* ==== FUN_0055c7a9 @ 0055c7a9 ==== 
 * signature: undefined FUN_0055c7a9(void)
 * body: 0055c7a9-0055c861
 */

undefined4 FUN_0055c7a9(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  DName *pDVar3;
  undefined4 uVar4;
  undefined1 local_14 [8];
  DName local_c [8];
  
  iVar2 = *DAT_0065824c + -0x30;
  if ((iVar2 < 0) || (9 < iVar2)) {
    FUN_0055fff5();
    if (*DAT_0065824c == '?') {
      uVar4 = FUN_0055d059(local_14);
      FUN_005606fa(uVar4);
      pcVar1 = DAT_0065824c + 1;
      if (*DAT_0065824c != '@') {
        FUN_00560752((*DAT_0065824c == '\0') + '\x01');
        pcVar1 = DAT_0065824c;
      }
    }
    else {
      uVar4 = FUN_005600ee(&DAT_0065824c,0x40);
      FUN_005606fa(uVar4);
      pcVar1 = DAT_0065824c;
    }
    DAT_0065824c = pcVar1;
    if (*(int *)DAT_00658244 != 9) {
      Replicator::operator+=(DAT_00658244,local_c);
    }
    pDVar3 = local_c;
  }
  else {
    DAT_0065824c = DAT_0065824c + 1;
    pDVar3 = Replicator::operator[](DAT_00658244,iVar2);
  }
  FUN_00560022(pDVar3);
  return param_1;
}


