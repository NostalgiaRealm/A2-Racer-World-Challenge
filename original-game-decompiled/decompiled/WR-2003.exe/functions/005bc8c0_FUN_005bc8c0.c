
/* ==== FUN_005bc8c0 @ 005bc8c0 ==== 
 * signature: undefined FUN_005bc8c0(void)
 * body: 005bc8c0-005bc9f9
 */

void __thiscall FUN_005bc8c0(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *param_2 = param_3;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar7 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar3 = FUN_00423d90(~uVar5);
    *param_2 = uVar3;
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    pcVar8 = (char *)*param_2;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
  }
  piVar4 = param_2 + 1;
  if (param_4 != (undefined4 *)0x0) {
    param_4[1] = param_4[1] + 1;
  }
  if (*piVar4 != 0) {
    puVar2 = (undefined4 *)*piVar4;
    puVar2[1] = puVar2[1] + -1;
    if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *piVar4 = (int)param_4;
  if (((param_4 != (undefined4 *)0x0) && (param_4[1] = param_4[1] + -1, param_4[1] == 0)) &&
     (param_4 != (undefined4 *)0x0)) {
    (**(code **)*param_4)(1);
  }
  return;
}


