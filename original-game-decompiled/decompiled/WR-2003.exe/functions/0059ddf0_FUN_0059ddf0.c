
/* ==== FUN_0059ddf0 @ 0059ddf0 ==== 
 * signature: undefined FUN_0059ddf0(void)
 * body: 0059ddf0-0059deaf
 */

undefined4 * __fastcall FUN_0059ddf0(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  
  puVar4 = (undefined4 *)FUN_0047bb40(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_00618cb0;
    puVar4[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar4[4] = 0;
    *puVar4 = &PTR_FUN_0061ecac;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar3 = (undefined4 *)puVar4[4];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar4[4] = 0;
    *puVar4 = &PTR_FUN_0061f678;
    puVar4[5] = 0;
  }
  FUN_0057c210(puVar4);
  if (*(char **)(param_1 + 0x14) == (char *)0x0) {
    puVar4[5] = 0;
    return puVar4;
  }
  uVar6 = 0xffffffff;
  pcVar5 = *(char **)(param_1 + 0x14);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)FUN_00423d90(~uVar6);
  puVar4[5] = pcVar5;
  uVar6 = 0xffffffff;
  pcVar8 = *(char **)(param_1 + 0x14);
  do {
    pcVar9 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar9 + -uVar6;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar5 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return puVar4;
}


