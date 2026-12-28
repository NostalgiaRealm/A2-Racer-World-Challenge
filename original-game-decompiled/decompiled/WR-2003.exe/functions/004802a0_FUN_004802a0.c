
/* ==== FUN_004802a0 @ 004802a0 ==== 
 * signature: undefined FUN_004802a0(void)
 * body: 004802a0-00480370
 */

int FUN_004802a0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  
  if ((DAT_00664c00 & 1) == 0) {
    DAT_00664c00 = DAT_00664c00 | 1;
    DAT_00664bfc = 0;
    FUN_0055861d(FUN_00480380);
  }
  if (DAT_00664bfc == 0) {
    if (DAT_00664c14 == 0) {
      puVar5 = &DAT_006401e8;
    }
    else {
      puVar5 = &DAT_0064011c;
    }
    DAT_00664bfc = FUN_0055a770(DAT_00664c08 + 6,puVar5);
    if (DAT_00664bfc == 0) {
      return 0;
    }
  }
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0055a646(param_1,1,~uVar3 - 1,DAT_00664bfc);
  FUN_0055a646(&DAT_0063bb6c,1,1,DAT_00664bfc);
  if (0 < DAT_006401cc) {
    DAT_00664c14 = DAT_00664c14 + 1;
    if (DAT_00664c14 % DAT_006401cc != 0) {
      return DAT_00664c14 / DAT_006401cc;
    }
  }
  iVar2 = 0;
  if (DAT_00664bfc != 0) {
    iVar2 = FUN_00559a4b(DAT_00664bfc);
    DAT_00664bfc = 0;
  }
  return iVar2;
}


