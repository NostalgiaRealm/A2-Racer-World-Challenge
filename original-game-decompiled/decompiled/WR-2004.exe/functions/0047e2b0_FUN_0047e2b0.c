
/* ==== FUN_0047e2b0 @ 0047e2b0 ==== 
 * signature: undefined FUN_0047e2b0(void)
 * body: 0047e2b0-0047e380
 */

int FUN_0047e2b0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  
  if ((DAT_006566d4 & 1) == 0) {
    DAT_006566d4 = DAT_006566d4 | 1;
    DAT_006566d0 = 0;
    FUN_00552acd(FUN_0047e390);
  }
  if (DAT_006566d0 == 0) {
    if (DAT_006566e8 == 0) {
      puVar5 = &DAT_00631f00;
    }
    else {
      puVar5 = &DAT_00631e3c;
    }
    DAT_006566d0 = FUN_00554c20(DAT_006566dc + 6,puVar5);
    if (DAT_006566d0 == 0) {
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
  FUN_00554af6(param_1,1,~uVar3 - 1,DAT_006566d0);
  FUN_00554af6(&DAT_0062da7c,1,1,DAT_006566d0);
  if (0 < DAT_00631ee4) {
    DAT_006566e8 = DAT_006566e8 + 1;
    if (DAT_006566e8 % DAT_00631ee4 != 0) {
      return DAT_006566e8 / DAT_00631ee4;
    }
  }
  iVar2 = 0;
  if (DAT_006566d0 != 0) {
    iVar2 = FUN_00553efb(DAT_006566d0);
    DAT_006566d0 = 0;
  }
  return iVar2;
}


