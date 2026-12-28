
/* ==== FUN_0047e240 @ 0047e240 ==== 
 * signature: undefined FUN_0047e240(void)
 * body: 0047e240-0047e2aa
 */

void FUN_0047e240(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  
  if (DAT_00631ee0 == '\0') {
    puVar5 = &DAT_00631e3c;
  }
  else {
    DAT_00631ee0 = '\0';
    puVar5 = &DAT_00631f00;
  }
  iVar2 = FUN_00554c20(DAT_006566d8 + 6,puVar5);
  if (iVar2 != 0) {
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_00554af6(param_1,1,~uVar3 - 1,iVar2);
    FUN_00554af6(&DAT_0062da7c,1,1,iVar2);
    FUN_00553efb(iVar2);
  }
  return;
}


