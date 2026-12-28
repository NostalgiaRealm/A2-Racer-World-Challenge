
/* ==== FUN_00564435 @ 00564435 ==== 
 * signature: undefined FUN_00564435(void)
 * body: 00564435-00564515
 */

undefined4 FUN_00564435(undefined4 param_1)

{
  bool bVar1;
  char *pcVar2;
  DName *pDVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_24 [16];
  DName local_14 [8];
  undefined1 local_c [4];
  byte local_8;
  
  bVar1 = true;
  FUN_00565b25();
  do {
    if ((local_8 & 0xf) != 0) {
LAB_00564503:
      FUN_00565b52(local_c);
      return param_1;
    }
    if ((*DAT_0066688c == '@') || (*DAT_0066688c == 'Z')) goto LAB_00564503;
    if (bVar1) {
      bVar1 = false;
    }
    else {
      FUN_00566004(0x2c);
    }
    pcVar2 = DAT_0066688c;
    if (*DAT_0066688c == '\0') {
      FUN_00566139(2);
      goto LAB_00564503;
    }
    iVar5 = *DAT_0066688c + -0x30;
    if ((iVar5 < 0) || (9 < iVar5)) {
      uVar4 = FUN_00565b25();
      uVar4 = FUN_005641fc(local_24,uVar4);
      FUN_00565b52(uVar4);
      if ((1 < (int)DAT_0066688c - (int)pcVar2) && (*(int *)DAT_00666868 != 9)) {
        Replicator::operator+=(DAT_00666868,local_14);
      }
      pDVar3 = local_14;
    }
    else {
      DAT_0066688c = DAT_0066688c + 1;
      pDVar3 = Replicator::operator[](DAT_00666868,iVar5);
    }
    FUN_005660d5(pDVar3);
  } while( true );
}


