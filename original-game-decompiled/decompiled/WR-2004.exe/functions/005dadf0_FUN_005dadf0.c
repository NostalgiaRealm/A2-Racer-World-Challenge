
/* ==== FUN_005dadf0 @ 005dadf0 ==== 
 * signature: undefined FUN_005dadf0(void)
 * body: 005dadf0-005db05a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dadf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  
  puVar4 = &DAT_00658eb0;
  for (iVar3 = 0x254; uVar2 = DAT_0064b858, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = -1;
  pcVar5 = (char *)&DAT_006595b8;
  do {
    pcVar6 = pcVar5;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  *(undefined4 *)(pcVar6 + -1) = DAT_0064b854;
  *(undefined2 *)(pcVar6 + 3) = uVar2;
  FUN_005e1290();
  DAT_0065969c = param_3;
  DAT_00658eb4 = 1;
  DAT_00658ef8 = 0xffffffff;
  _DAT_00659694 = param_1;
  DAT_00659698 = param_2;
  DAT_00659710 = 0xffffffff;
  DAT_00659718 = 0xffffffff;
  DAT_0065971c = 0x7fefffff;
  DAT_00658f30 = 0xffffffff;
  DAT_00658f34 = 0x7fefffff;
  DAT_006597c8 = 0xffffffff;
  DAT_006597cc = 0x7fefffff;
  DAT_006597d0 = 0xffffffff;
  DAT_006597d4 = 0x7fefffff;
  DAT_006597d8 = 0xffffffff;
  DAT_006597dc = 0x7fefffff;
  DAT_00659728 = 0;
  DAT_0065972c = 0;
  DAT_00659730 = 0;
  DAT_00659734 = 0;
  DAT_00659548 = 0;
  DAT_0065954c = 0;
  DAT_00659558 = 0;
  DAT_0065955c = 0;
  DAT_00659560 = 0xffffffff;
  DAT_00659564 = 0xffefffff;
  DAT_00658f44 = 1;
  DAT_00659568 = 0;
  DAT_0065956c = 0;
  DAT_00658ec0 = 0;
  DAT_00658ec4 = 0;
  DAT_00658f68 = 0xffffffff;
  DAT_00658f6c = 0x7fefffff;
  DAT_00658f38 = 0xffffffff;
  DAT_00658f3c = 0x7fefffff;
  _DAT_006595a8 = 0xffffffff;
  _DAT_006595ac = 0x7fefffff;
  DAT_00658f50 = 0;
  DAT_00658f54 = 0;
  DAT_00658ee0 = 0xffffffff;
  DAT_00658ee4 = 0x7fefffff;
  DAT_00658fb4 = 1;
  DAT_00659758 = 0;
  DAT_0065975c = 0;
  DAT_00658ee8 = 0xffffffff;
  DAT_00658eec = 0x7fefffff;
  DAT_00658f58 = 0;
  DAT_00658f5c = 0;
  DAT_00659078 = 0x80000000;
  DAT_00658f60 = 1;
  DAT_00659770 = 0;
  DAT_00659774 = 0;
  DAT_00659778 = 0;
  DAT_0065977c = 0;
  _DAT_006590b0 = 0xffffffff;
  _DAT_006590b4 = 0x7fefffff;
  DAT_006590a8 = 0xffffffff;
  DAT_006596c8 = 0xffffffff;
  DAT_006596d0 = 0xffffffff;
  FUN_005e8ce0(1);
  return;
}


