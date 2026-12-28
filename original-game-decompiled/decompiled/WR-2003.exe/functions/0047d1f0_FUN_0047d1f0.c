
/* ==== FUN_0047d1f0 @ 0047d1f0 ==== 
 * signature: undefined FUN_0047d1f0(void)
 * body: 0047d1f0-0047d2aa
 */

uint FUN_0047d1f0(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  uVar2 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  if (DAT_00664a0c == '\0') {
    iVar5 = 0;
    puVar4 = &DAT_0066460c;
    do {
      uVar2 = iVar5 << 0x18;
      iVar7 = 8;
      do {
        if ((uVar2 & 0x80000000) == 0) {
          uVar2 = uVar2 << 1;
        }
        else {
          uVar2 = uVar2 * 2 ^ 0x4c11db7;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + 1;
    } while ((int)puVar4 < 0x664a0c);
    DAT_00664a0c = '\x01';
  }
  if (iVar3 < 4) {
    return 0;
  }
  iVar5 = 4;
  uVar2 = ~CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
  if (4 < iVar3) {
    do {
      uVar2 = ((uint)(byte)param_1[iVar5] | uVar2 << 8) ^ (&DAT_0066460c)[uVar2 >> 0x18];
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return ~uVar2;
}


