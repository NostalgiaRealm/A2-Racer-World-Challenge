
/* ==== FUN_00596b90 @ 00596b90 ==== 
 * signature: undefined FUN_00596b90(void)
 * body: 00596b90-00596c32
 */

undefined4 * __thiscall FUN_00596b90(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00612d9c;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00613778;
  param_1[5] = 0;
  thunk_FUN_00479b20(0);
  if (param_2 == (char *)0x0) {
    param_1[5] = 0;
    param_1[2] = 0;
    return param_1;
  }
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  pcVar4 = (char *)thunk_FUN_00479a60(~uVar5);
  param_1[5] = pcVar4;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
    *pcVar4 = cVar2;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  uVar5 = 0xffffffff;
  pcVar4 = (char *)param_1[5];
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  param_1[2] = ~uVar5 + 3;
  return param_1;
}


