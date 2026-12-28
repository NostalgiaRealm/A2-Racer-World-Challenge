
/* ==== FUN_00596cd0 @ 00596cd0 ==== 
 * signature: undefined FUN_00596cd0(void)
 * body: 00596cd0-00596d6b
 */

undefined4 * __fastcall FUN_00596cd0(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  
  puVar4 = (undefined4 *)FUN_004799e0(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_0060cca4;
    puVar4[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar4[4] = 0;
    *puVar4 = &PTR_FUN_00612d9c;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar3 = (undefined4 *)puVar4[4];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar4[4] = 0;
    *puVar4 = &PTR_FUN_00613778;
    puVar4[5] = 0;
  }
  FUN_005769d0(puVar4);
  if (*(char **)(param_1 + 0x14) == (char *)0x0) {
    puVar4[5] = 0;
    return puVar4;
  }
  uVar6 = 0xffffffff;
  pcVar7 = *(char **)(param_1 + 0x14);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)thunk_FUN_00479a60(~uVar6);
  puVar4[5] = pcVar5;
  pcVar7 = *(char **)(param_1 + 0x14);
  do {
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar5 = cVar2;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  return puVar4;
}


