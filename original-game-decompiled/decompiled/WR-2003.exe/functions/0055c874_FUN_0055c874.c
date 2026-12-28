
/* ==== FUN_0055c874 @ 0055c874 ==== 
 * signature: undefined FUN_0055c874(void)
 * body: 0055c874-0055c92c
 */

void FUN_0055c874(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  
  if (DAT_0067fd08 == 0) {
    FUN_00566a77();
  }
  iVar5 = 0;
  for (pcVar6 = DAT_00666640; *pcVar6 != '\0'; pcVar6 = pcVar6 + sVar2 + 1) {
    if (*pcVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen(pcVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_00666694 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_00666640;
  pcVar6 = DAT_00666640;
  while (cVar1 != '\0') {
    sVar2 = _strlen(pcVar6);
    if (*pcVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_0055bde0(*puVar3,pcVar6);
      puVar3 = puVar3 + 1;
    }
    pcVar6 = pcVar6 + sVar2 + 1;
    cVar1 = *pcVar6;
  }
  FUN_0055a4c4(DAT_00666640);
  DAT_00666640 = (char *)0x0;
  *puVar3 = 0;
  DAT_0067fd04 = 1;
  return;
}


