
/* ==== FUN_005fa0c0 @ 005fa0c0 ==== 
 * signature: undefined FUN_005fa0c0(void)
 * body: 005fa0c0-005fa1b9
 */

bool __thiscall FUN_005fa0c0(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  FUN_00475eb0(param_2);
  FUN_00475690();
  FUN_004755e0();
  iVar2 = *param_1;
  pcVar1 = (char *)(iVar2 + 6);
  iVar3 = 1;
  bVar6 = true;
  pcVar4 = pcVar1;
  pcVar5 = &DAT_00654ebc;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar3 = 2;
    bVar6 = true;
    pcVar4 = pcVar1;
    pcVar5 = "*";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      param_1[1] = 1;
      return param_1[1] != 0;
    }
    if (*pcVar1 == '*') {
      param_1[1] = 3;
      FUN_004757a0(0,1);
      return param_1[1] != 0;
    }
    if (*(char *)(*(ushort *)(iVar2 + 2) + 5 + iVar2) == '*') {
      param_1[1] = 2;
      FUN_004757a0(*(ushort *)(iVar2 + 2) - 1,1);
      return param_1[1] != 0;
    }
    iVar2 = FUN_00554700(pcVar1,0x2a);
    if (iVar2 == 0) {
      param_1[1] = 4;
      return param_1[1] != 0;
    }
  }
  param_1[1] = 0;
  return param_1[1] != 0;
}


