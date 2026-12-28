
/* ==== FUN_005622d9 @ 005622d9 ==== 
 * signature: undefined FUN_005622d9(void)
 * body: 005622d9-00562391
 */

undefined4 FUN_005622d9(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  DName *pDVar3;
  undefined4 uVar4;
  undefined1 local_14 [8];
  DName local_c [8];
  
  iVar2 = *DAT_0066688c + -0x30;
  if ((iVar2 < 0) || (9 < iVar2)) {
    FUN_00565b25();
    if (*DAT_0066688c == '?') {
      uVar4 = FUN_00562b89(local_14);
      FUN_0056622a(uVar4);
      pcVar1 = DAT_0066688c + 1;
      if (*DAT_0066688c != '@') {
        FUN_00566282((*DAT_0066688c == '\0') + '\x01');
        pcVar1 = DAT_0066688c;
      }
    }
    else {
      uVar4 = FUN_00565c1e(&DAT_0066688c,0x40);
      FUN_0056622a(uVar4);
      pcVar1 = DAT_0066688c;
    }
    DAT_0066688c = pcVar1;
    if (*(int *)DAT_00666884 != 9) {
      Replicator::operator+=(DAT_00666884,local_c);
    }
    pDVar3 = local_c;
  }
  else {
    DAT_0066688c = DAT_0066688c + 1;
    pDVar3 = Replicator::operator[](DAT_00666884,iVar2);
  }
  FUN_00565b52(pDVar3);
  return param_1;
}


