
/* ==== FUN_0044deb0 @ 0044deb0 ==== 
 * signature: undefined FUN_0044deb0(void)
 * body: 0044deb0-0044dfc6
 */

undefined1 FUN_0044deb0(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  
  pcVar5 = param_2;
  FUN_004548b0(&param_2,param_1,param_3,param_2);
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (pcVar5 != (char *)0x0) {
    pcVar8 = param_2 + 8;
    FUN_00423dd0(*(undefined4 *)(param_2 + 8));
    uVar6 = 0xffffffff;
    pcVar4 = pcVar5;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)FUN_00423d90(~uVar6);
    uVar6 = 0xffffffff;
    *(char **)pcVar8 = pcVar4;
    do {
      pcVar8 = pcVar5;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar5 = pcVar8 + -uVar6;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar4 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  pcVar4 = param_2 + 0xc;
  FUN_00423dd0(*(undefined4 *)(param_2 + 0xc));
  uVar6 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)FUN_00423d90(~uVar6);
  uVar6 = 0xffffffff;
  *(char **)pcVar4 = pcVar5;
  do {
    pcVar8 = param_1;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar8 + -uVar6;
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
  FUN_00403800(pcVar4);
  *(undefined4 *)(param_2 + 0x10) = param_3;
  uVar3 = FUN_0044dfd0(param_2,param_4);
  if (param_2 != (char *)0x0) {
    iVar2 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (param_2 != (char *)0x0)) {
      (*(code *)**(undefined4 **)param_2)(1);
    }
  }
  return uVar3;
}


