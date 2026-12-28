
/* ==== FUN_0059dc90 @ 0059dc90 ==== 
 * signature: undefined FUN_0059dc90(void)
 * body: 0059dc90-0059dd49
 */

undefined4 * __thiscall FUN_0059dc90(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_0061ecac;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[4] = 0;
  *param_1 = &PTR_FUN_0061f678;
  param_1[5] = 0;
  FUN_00423dd0(0);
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
  pcVar4 = (char *)FUN_00423d90(~uVar5);
  uVar5 = 0xffffffff;
  param_1[5] = pcVar4;
  do {
    pcVar7 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = param_2 + 1;
    cVar2 = *param_2;
    param_2 = pcVar7;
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


