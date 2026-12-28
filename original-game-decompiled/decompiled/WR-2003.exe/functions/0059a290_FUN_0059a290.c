
/* ==== FUN_0059a290 @ 0059a290 ==== 
 * signature: undefined FUN_0059a290(void)
 * body: 0059a290-0059a31d
 */

undefined4 __fastcall FUN_0059a290(int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = *(char **)(param_1 + 0x30);
  pcVar2 = _strrchr(pcVar5,0x5c);
  if (pcVar2 != (char *)0x0) {
    pcVar5 = pcVar2;
  }
  pcVar2 = _strrchr(pcVar5,0x2f);
  if (pcVar2 != (char *)0x0) {
    pcVar5 = pcVar2;
  }
  pcVar2 = _strrchr(pcVar5,0x3a);
  if (pcVar2 != (char *)0x0) {
    pcVar5 = pcVar2;
  }
  if (pcVar5 == *(char **)(param_1 + 0x30)) {
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar2 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_00423d90(~uVar3);
  uVar3 = 0xffffffff;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = pcVar2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  FUN_00423dd0(*(undefined4 *)(param_1 + 0x30));
  *(char **)(param_1 + 0x30) = pcVar2;
  return 1;
}


