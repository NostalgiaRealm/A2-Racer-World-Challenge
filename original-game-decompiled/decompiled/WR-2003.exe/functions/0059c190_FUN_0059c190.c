
/* ==== FUN_0059c190 @ 0059c190 ==== 
 * signature: undefined FUN_0059c190(void)
 * body: 0059c190-0059c205
 */

void FUN_0059c190(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char *pcVar7;
  char *pcVar8;
  char local_10 [16];
  
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_00652f50;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = local_10;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  bVar6 = 0x18;
  uVar4 = 0;
  iVar3 = FUN_00559651(local_10,&DAT_00652080);
  while (iVar3 != 0) {
    iVar3 = FUN_00559778(iVar3);
    bVar2 = bVar6 & 0x1f;
    bVar6 = bVar6 - 8;
    uVar4 = uVar4 | iVar3 << bVar2;
    iVar3 = FUN_00559651(0,&DAT_00652080);
  }
  DAT_00666ae4 = uVar4;
  return;
}


