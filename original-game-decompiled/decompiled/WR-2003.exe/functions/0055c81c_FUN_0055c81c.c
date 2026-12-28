
/* ==== FUN_0055c81c @ 0055c81c ==== 
 * signature: undefined FUN_0055c81c(void)
 * body: 0055c81c-0055c873
 */

byte * FUN_0055c81c(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0067fd08 == 0) {
    FUN_00566a77();
  }
  bVar1 = *DAT_00680d24;
  pbVar4 = DAT_00680d24;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_005677f7(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_0055c859;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_0055c859:
  }
  return pbVar4;
}


