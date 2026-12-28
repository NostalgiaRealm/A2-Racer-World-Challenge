
/* ==== FUN_00595120 @ 00595120 ==== 
 * signature: undefined FUN_00595120(void)
 * body: 00595120-00595180
 */

void FUN_00595120(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  char local_10 [16];
  
  iVar3 = 0;
  do {
    cVar1 = (&DAT_006448d8)[iVar3];
    local_10[iVar3] = cVar1;
    iVar3 = iVar3 + 1;
  } while (cVar1 != '\0');
  bVar4 = 0x18;
  uVar5 = 0;
  iVar3 = FUN_00553b01(local_10,&DAT_00643a68);
  while (iVar3 != 0) {
    iVar3 = FUN_00553c28(iVar3);
    bVar2 = bVar4 & 0x1f;
    bVar4 = bVar4 - 8;
    uVar5 = uVar5 | iVar3 << bVar2;
    iVar3 = FUN_00553b01(0,&DAT_00643a68);
  }
  DAT_006584b0 = uVar5;
  return;
}


