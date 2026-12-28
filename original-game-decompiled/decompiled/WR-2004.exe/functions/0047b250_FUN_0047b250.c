
/* ==== FUN_0047b250 @ 0047b250 ==== 
 * signature: undefined FUN_0047b250(void)
 * body: 0047b250-0047b302
 */

uint FUN_0047b250(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  uVar2 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  if (DAT_006564d8 == '\0') {
    iVar4 = 0;
    do {
      uVar2 = iVar4 << 0x18;
      iVar6 = 8;
      do {
        if ((int)uVar2 < 0) {
          uVar2 = uVar2 * 2 ^ 0x4c11db7;
        }
        else {
          uVar2 = uVar2 << 1;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (&DAT_006560d8)[iVar4] = uVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
    DAT_006564d8 = '\x01';
  }
  if (3 < iVar3) {
    iVar4 = 4;
    uVar2 = ~CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
    if (4 < iVar3) {
      do {
        uVar2 = ((uint)(byte)param_1[iVar4] | uVar2 << 8) ^ (&DAT_006560d8)[uVar2 >> 0x18];
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    return ~uVar2;
  }
  return 0;
}


