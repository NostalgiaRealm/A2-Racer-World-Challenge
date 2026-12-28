
/* ==== FUN_00592a80 @ 00592a80 ==== 
 * signature: undefined FUN_00592a80(void)
 * body: 00592a80-00592c0c
 */

undefined4 * FUN_00592a80(char *param_1,undefined4 *param_2)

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
  int *piVar11;
  char *pcVar12;
  char *local_4;
  
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x40);
  puVar10 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00588770();
    puVar4[5] = 5;
    puVar4[6] = 2;
    puVar4[7] = 3;
    *puVar4 = &PTR_FUN_00613244;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    FUN_00592a00();
    puVar4[0xe] = 0;
    *puVar4 = &PTR_FUN_006135c4;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    FUN_005b0eb0(0);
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
  pcVar5 = (char *)thunk_FUN_00479a60(~uVar8);
  puVar4 = puVar10 + 0xc;
  *puVar4 = pcVar5;
  do {
    cVar3 = *param_1;
    param_1 = param_1 + 1;
    *pcVar5 = cVar3;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  FUN_00403770(puVar4);
  pcVar5 = (char *)*puVar4;
  if (DAT_00658cc8 == (char *)0x0) {
    uVar8 = 0xffffffff;
    pcVar12 = pcVar5;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar3 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    pcVar6 = (char *)thunk_FUN_00479a60(uVar8);
    pcVar12 = pcVar6;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  else {
    FUN_00564b40(pcVar5);
    pcVar5 = DAT_00658cc8;
    do {
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *local_4 = cVar3;
      local_4 = local_4 + 1;
    } while (cVar3 != '\0');
    pcVar6 = (char *)thunk_FUN_00479a60(0x104);
    thunk_FUN_00564c30(pcVar6);
    FUN_00564bd0();
  }
  puVar10[0xd] = pcVar6;
  iVar1 = puVar10[0xe];
  if (iVar1 != 0) {
    uVar7 = FUN_00500fa0(**(undefined4 **)(iVar1 + 0x30),**(undefined4 **)(iVar1 + 0x34));
    FUN_00593720(uVar7);
  }
  piVar11 = DAT_00658590;
  if (DAT_006437cc != '\0') {
    while (piVar11 != (int *)0x0) {
      piVar2 = (int *)piVar11[1];
      if ((int *)*piVar11 == (int *)0x0) {
        return puVar10;
      }
      cVar3 = (**(code **)(*(int *)*piVar11 + 0x104))(puVar10);
      piVar11 = piVar2;
      if (cVar3 == '\0') {
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar10;
}


