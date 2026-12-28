
/* ==== FUN_0059cea0 @ 0059cea0 ==== 
 * signature: undefined FUN_0059cea0(void)
 * body: 0059cea0-0059cfcc
 */

undefined1 __thiscall FUN_0059cea0(int param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int local_24 [9];
  
  uVar2 = DAT_00651de0;
  DAT_00651de0 = 0;
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  FUN_00423dd0(*(undefined4 *)(param_1 + 0x2c));
  uVar6 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  pcVar5 = (char *)FUN_00423d90(~uVar6);
  uVar6 = 0xffffffff;
  *puVar1 = pcVar5;
  pcVar8 = param_2;
  do {
    pcVar9 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar8 + 1;
    cVar3 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar3 != '\0');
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
  FUN_00403800(puVar1);
  FUN_00569dd0(*puVar1,0);
  cVar3 = (**(code **)(local_24[0] + 4))();
  if (cVar3 == '\0') {
    DAT_006671c0 = 1;
    FUN_005595ff(&DAT_00667230,s__s__s_00652fec,param_2,"cannot load file");
    DAT_00651de0 = uVar2;
    FUN_00569f80();
    return 0;
  }
  *(int **)(param_1 + 0x48) = local_24;
  if (&stack0x00000000 == (undefined1 *)0x24) {
    DAT_006671c0 = 1;
    uVar4 = 0;
  }
  else {
    cVar3 = (**(code **)(local_24[0] + 4))();
    if (cVar3 == '\0') {
      *(undefined4 *)(param_1 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0059cbb0();
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  DAT_00651de0 = uVar2;
  FUN_0048d400();
  FUN_00569f80();
  return uVar4;
}


