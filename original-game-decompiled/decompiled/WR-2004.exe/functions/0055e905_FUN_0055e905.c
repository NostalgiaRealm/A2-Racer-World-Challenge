
/* ==== FUN_0055e905 @ 0055e905 ==== 
 * signature: undefined FUN_0055e905(void)
 * body: 0055e905-0055e9e5
 */

undefined4 FUN_0055e905(undefined4 param_1)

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
  FUN_0055fff5();
  do {
    if ((local_8 & 0xf) != 0) {
LAB_0055e9d3:
      FUN_00560022(local_c);
      return param_1;
    }
    if ((*DAT_0065824c == '@') || (*DAT_0065824c == 'Z')) goto LAB_0055e9d3;
    if (bVar1) {
      bVar1 = false;
    }
    else {
      FUN_005604d4(0x2c);
    }
    pcVar2 = DAT_0065824c;
    if (*DAT_0065824c == '\0') {
      FUN_00560609(2);
      goto LAB_0055e9d3;
    }
    iVar5 = *DAT_0065824c + -0x30;
    if ((iVar5 < 0) || (9 < iVar5)) {
      uVar4 = FUN_0055fff5();
      uVar4 = FUN_0055e6cc(local_24,uVar4);
      FUN_00560022(uVar4);
      if ((1 < (int)DAT_0065824c - (int)pcVar2) && (*(int *)DAT_00658228 != 9)) {
        Replicator::operator+=(DAT_00658228,local_14);
      }
      pDVar3 = local_14;
    }
    else {
      DAT_0065824c = DAT_0065824c + 1;
      pDVar3 = Replicator::operator[](DAT_00658228,iVar5);
    }
    FUN_005605a5(pDVar3);
  } while( true );
}


