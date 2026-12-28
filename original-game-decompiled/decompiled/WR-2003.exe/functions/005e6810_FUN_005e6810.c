
/* ==== FUN_005e6810 @ 005e6810 ==== 
 * signature: undefined FUN_005e6810(void)
 * body: 005e6810-005e6a89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e6810(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  
  puVar6 = &DAT_00667568;
  for (iVar2 = 0x254; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_00659e4c;
  do {
    pcVar8 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar5 = (char *)&DAT_00667c70;
  do {
    pcVar7 = pcVar5;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  pcVar5 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  FUN_005ecd60();
  DAT_00667d54 = param_3;
  DAT_0066756c = 1;
  DAT_006675b0 = 0xffffffff;
  _DAT_00667d4c = param_1;
  DAT_00667d50 = param_2;
  DAT_00667dc8 = 0xffffffff;
  DAT_00667dd0 = 0xffffffff;
  DAT_00667dd4 = 0x7fefffff;
  DAT_006675e8 = 0xffffffff;
  DAT_006675ec = 0x7fefffff;
  DAT_00667e80 = 0xffffffff;
  DAT_00667e84 = 0x7fefffff;
  DAT_00667e88 = 0xffffffff;
  DAT_00667e8c = 0x7fefffff;
  DAT_00667e90 = 0xffffffff;
  DAT_00667e94 = 0x7fefffff;
  DAT_00667de0 = 0;
  DAT_00667de4 = 0;
  DAT_00667de8 = 0;
  DAT_00667dec = 0;
  DAT_00667c00 = 0;
  DAT_00667c04 = 0;
  DAT_00667c10 = 0;
  DAT_00667c14 = 0;
  DAT_00667c18 = 0xffffffff;
  DAT_00667c1c = 0xffefffff;
  DAT_006675fc = 1;
  DAT_00667c20 = 0;
  DAT_00667c24 = 0;
  DAT_00667578 = 0;
  DAT_0066757c = 0;
  DAT_00667620 = 0xffffffff;
  DAT_00667624 = 0x7fefffff;
  DAT_006675f0 = 0xffffffff;
  DAT_006675f4 = 0x7fefffff;
  _DAT_00667c60 = 0xffffffff;
  _DAT_00667c64 = 0x7fefffff;
  DAT_00667608 = 0;
  DAT_0066760c = 0;
  DAT_00667598 = 0xffffffff;
  DAT_0066759c = 0x7fefffff;
  DAT_0066766c = 1;
  DAT_00667e10 = 0;
  DAT_00667e14 = 0;
  DAT_006675a0 = 0xffffffff;
  DAT_006675a4 = 0x7fefffff;
  DAT_00667610 = 0;
  DAT_00667614 = 0;
  DAT_00667730 = 0x80000000;
  DAT_00667618 = 1;
  DAT_00667e28 = 0;
  DAT_00667e2c = 0;
  DAT_00667e30 = 0;
  DAT_00667e34 = 0;
  _DAT_00667768 = 0xffffffff;
  _DAT_0066776c = 0x7fefffff;
  DAT_00667760 = 0xffffffff;
  DAT_00667d80 = 0xffffffff;
  DAT_00667d88 = 0xffffffff;
  FUN_005f49d0(1);
  return;
}


