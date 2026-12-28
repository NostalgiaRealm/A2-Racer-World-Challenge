
/* ==== FUN_00556ccc @ 00556ccc ==== 
 * signature: undefined FUN_00556ccc(void)
 * body: 00556ccc-00556d23
 */

byte * FUN_00556ccc(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00671648 == 0) {
    FUN_00560f47();
  }
  bVar1 = *DAT_00672664;
  pbVar4 = DAT_00672664;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00561cc7(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00556d09;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00556d09:
  }
  return pbVar4;
}


