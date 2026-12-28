
/* ==== FUN_00459970 @ 00459970 ==== 
 * signature: undefined FUN_00459970(void)
 * body: 00459970-004599eb
 */

void __thiscall FUN_00459970(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *param_2 = param_3;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar4 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    pcVar4 = (char *)thunk_FUN_00479a60(~uVar5);
    *param_2 = pcVar4;
    do {
      cVar2 = *param_3;
      param_3 = param_3 + 1;
      *pcVar4 = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
  }
  if (param_4 != (undefined4 *)0x0) {
    param_4[1] = param_4[1] + 1;
  }
  puVar3 = (undefined4 *)param_2[1];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  param_2[1] = param_4;
  if (param_4 != (undefined4 *)0x0) {
    piVar1 = param_4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_4)(1);
    }
  }
  return;
}


