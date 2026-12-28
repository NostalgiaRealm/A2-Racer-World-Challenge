
/* ==== FUN_0045b290 @ 0045b290 ==== 
 * signature: undefined FUN_0045b290(void)
 * body: 0045b290-0045b31f
 */

void __thiscall FUN_0045b290(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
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
    pcVar4 = (char *)FUN_00423d90(~uVar5);
    uVar5 = 0xffffffff;
    *param_2 = pcVar4;
    do {
      pcVar7 = param_3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_3 + 1;
      cVar2 = *param_3;
      param_3 = pcVar7;
    } while (cVar2 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    param_4[1] = param_4[1] + 1;
  }
  puVar3 = (undefined4 *)param_2[1];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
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


