
/* ==== FUN_00480230 @ 00480230 ==== 
 * signature: undefined FUN_00480230(void)
 * body: 00480230-0048029a
 */

void FUN_00480230(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  
  if (DAT_006401c8 == '\0') {
    puVar5 = &DAT_0064011c;
  }
  else {
    DAT_006401c8 = '\0';
    puVar5 = &DAT_006401e8;
  }
  iVar2 = FUN_0055a770(DAT_00664c04 + 6,puVar5);
  if (iVar2 != 0) {
    uVar3 = 0xffffffff;
    pcVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_0055a646(param_1,1,~uVar3 - 1,iVar2);
    FUN_0055a646(&DAT_0063bb6c,1,1,iVar2);
    FUN_00559a4b(iVar2);
  }
  return;
}


