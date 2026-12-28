
/* ==== FUN_004556b0 @ 004556b0 ==== 
 * signature: undefined FUN_004556b0(void)
 * body: 004556b0-004558ad
 */

void __thiscall FUN_004556b0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint local_14;
  undefined4 *puStack_10;
  int local_c;
  char *pcStack_8;
  uint local_4;
  
  FUN_00588450(param_2);
  pcVar8 = *(char **)(param_1 + 8);
  uVar6 = 0xffffffff;
  local_c = DAT_00658cd0;
  if (DAT_00658cd0 == 2) {
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar5 = (char *)thunk_FUN_00479a60(uVar6 + 1);
    pcVar8 = *(char **)(param_1 + 8);
    pcVar9 = pcVar5;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar5[uVar6 - 1] = DAT_0064375e;
    pcVar5[uVar6] = '\0';
  }
  else {
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    pcVar5 = (char *)thunk_FUN_00479a60(~uVar6);
    pcVar8 = *(char **)(param_1 + 8);
    pcVar9 = pcVar5;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
  }
  *(char **)(param_2 + 8) = pcVar5;
  pcVar8 = *(char **)(param_1 + 0xc);
  if (pcVar8 != (char *)0x0) {
    thunk_FUN_00479b20(*(undefined4 *)(param_2 + 0xc));
    uVar6 = 0xffffffff;
    pcVar9 = pcVar8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = (char *)thunk_FUN_00479a60(~uVar6);
    *(char **)(param_2 + 0xc) = pcVar9;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    FUN_00403770(param_2 + 0xc);
  }
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x68) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x68) + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = *(undefined4 **)(param_2 + 0x68);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  DAT_00658cd0 = 1;
  local_4 = *(uint *)(param_1 + 0x38);
  local_14 = 0;
  if (local_4 == 0) {
    DAT_00658cd0 = local_c;
    return;
  }
  do {
    pcVar8 = *(char **)(*(int *)(param_1 + 0x18) + local_14 * 4);
    puStack_10 = (undefined4 *)
                 (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + local_14 * 4) + 8))();
    uVar6 = *(uint *)(param_2 + 0x20);
    uVar7 = 0xffffffff;
    pcVar9 = pcVar8;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcStack_8 = (char *)thunk_FUN_00479a60(~uVar7);
    pcVar9 = pcStack_8;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if (*(uint *)(param_2 + 0x1c) <= uVar6) {
      FUN_0045a120(*(int *)(param_2 + 0x28) + uVar6);
    }
    FUN_00459330(uVar6,&pcStack_8);
    if (puStack_10 != (undefined4 *)0x0) {
      puStack_10[1] = puStack_10[1] + 1;
    }
    if (*(uint *)(param_2 + 0x34) <= uVar6) {
      FUN_004594a0(*(int *)(param_2 + 0x40) + uVar6);
    }
    FUN_00459650(uVar6,&puStack_10);
    if ((puStack_10 != (undefined4 *)0x0) &&
       (iVar4 = puStack_10[1], puStack_10[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      (**(code **)*puStack_10)(1);
    }
    local_14 = local_14 + 1;
    if (local_4 <= local_14) {
      DAT_00658cd0 = local_c;
      return;
    }
  } while( true );
}


