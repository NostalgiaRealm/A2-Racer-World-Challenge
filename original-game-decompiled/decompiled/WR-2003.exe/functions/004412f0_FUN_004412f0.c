
/* ==== FUN_004412f0 @ 004412f0 ==== 
 * signature: undefined FUN_004412f0(void)
 * body: 004412f0-00441329
 */

uint FUN_004412f0(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar3 = (byte *)&param_1;
  uVar2 = 0xffffffff;
  iVar4 = 4;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_0063be14 + ((bVar1 ^ uVar2) & 0xff) * 4);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return uVar2 | 0x80000000;
}


