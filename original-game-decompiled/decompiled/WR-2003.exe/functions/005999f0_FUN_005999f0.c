
/* ==== FUN_005999f0 @ 005999f0 ==== 
 * signature: undefined FUN_005999f0(void)
 * body: 005999f0-00599b9e
 */

undefined4 * FUN_005999f0(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int *piVar12;
  char *local_4;
  
  puVar4 = (undefined4 *)FUN_00423d90(0x40);
  puVar10 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0058f450();
    puVar4[5] = 5;
    puVar4[6] = 2;
    puVar4[7] = 3;
    *puVar4 = &PTR_FUN_0061f148;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    FUN_00599970();
    puVar4[0xe] = 0;
    *puVar4 = &PTR_FUN_0061f4c4;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    FUN_005bb910(0);
    *(undefined1 *)(puVar4 + 0xf) = 1;
    puVar10 = puVar4;
  }
  puVar10[5] = *param_2;
  puVar10[6] = param_2[1];
  puVar10[7] = param_2[2];
  uVar8 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  pcVar5 = (char *)FUN_00423d90(~uVar8);
  uVar8 = 0xffffffff;
  puVar4 = puVar10 + 0xc;
  *puVar4 = pcVar5;
  do {
    pcVar11 = param_1;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = param_1 + 1;
    cVar3 = *param_1;
    param_1 = pcVar11;
  } while (cVar3 != '\0');
  uVar8 = ~uVar8;
  pcVar11 = pcVar11 + -uVar8;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar5 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar5 = pcVar5 + 1;
  }
  FUN_00403800(puVar4);
  pcVar5 = (char *)*puVar4;
  if (DAT_00667378 == (char *)0x0) {
    uVar8 = 0xffffffff;
    pcVar11 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar3 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar6 = (char *)FUN_00423d90(uVar8);
    pcVar11 = pcVar6;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  else {
    FUN_0056a480(pcVar5);
    uVar8 = 0xffffffff;
    pcVar5 = DAT_00667378;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar3 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar11 + -uVar8;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)local_4 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_4 = local_4 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *local_4 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_4 = local_4 + 1;
    }
    pcVar6 = (char *)FUN_00423d90(0x104);
    FUN_0056a550(pcVar6);
    FUN_0056a510();
  }
  puVar10[0xd] = pcVar6;
  iVar1 = puVar10[0xe];
  if (iVar1 != 0) {
    uVar7 = FUN_00505ac0(**(undefined4 **)(iVar1 + 0x30),**(undefined4 **)(iVar1 + 0x34));
    FUN_0059a6e0(uVar7);
  }
  piVar12 = DAT_00666bdc;
  if (DAT_00651de0 != '\0') {
    while (piVar12 != (int *)0x0) {
      piVar2 = (int *)piVar12[1];
      if ((int *)*piVar12 == (int *)0x0) {
        return puVar10;
      }
      cVar3 = (**(code **)(*(int *)*piVar12 + 0x104))(puVar10);
      piVar12 = piVar2;
      if (cVar3 == '\0') {
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar10;
}


