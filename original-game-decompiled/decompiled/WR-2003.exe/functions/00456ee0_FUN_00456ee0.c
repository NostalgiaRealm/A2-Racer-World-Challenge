
/* ==== FUN_00456ee0 @ 00456ee0 ==== 
 * signature: undefined FUN_00456ee0(void)
 * body: 00456ee0-00457145
 */

void __thiscall FUN_00456ee0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint local_14;
  undefined4 *local_10;
  int local_c;
  char *pcStack_8;
  uint local_4;
  
  FUN_0058efb0(param_2);
  local_c = DAT_00667380;
  if (DAT_00667380 == 2) {
    uVar6 = 0xffffffff;
    pcVar9 = *(char **)(param_1 + 8);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    local_10 = (undefined4 *)(~uVar6 - 1);
    pcVar5 = (char *)FUN_00423d90(~uVar6 + 1);
    uVar6 = 0xffffffff;
    pcVar9 = *(char **)(param_1 + 8);
    do {
      pcVar10 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar10 + -uVar6;
    pcVar10 = pcVar5;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    *(char *)((int)local_10 + (int)pcVar5) = DAT_00651d72;
    pcVar5[(int)local_10 + 1] = '\0';
  }
  else {
    uVar6 = 0xffffffff;
    pcVar9 = *(char **)(param_1 + 8);
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar5 = (char *)FUN_00423d90(~uVar6);
    uVar6 = 0xffffffff;
    pcVar9 = *(char **)(param_1 + 8);
    do {
      pcVar10 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar10 + -uVar6;
    pcVar10 = pcVar5;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  *(char **)(param_2 + 8) = pcVar5;
  pcVar9 = *(char **)(param_1 + 0xc);
  if (pcVar9 != (char *)0x0) {
    FUN_00423dd0(*(undefined4 *)(param_2 + 0xc));
    uVar6 = 0xffffffff;
    pcVar5 = pcVar9;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    pcVar5 = (char *)FUN_00423d90(~uVar6);
    uVar6 = 0xffffffff;
    *(char **)(param_2 + 0xc) = pcVar5;
    do {
      pcVar10 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar10 + -uVar6;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar5 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar5 = pcVar5 + 1;
    }
    FUN_00403800(param_2 + 0xc);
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
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  DAT_00667380 = 1;
  local_4 = *(uint *)(param_1 + 0x38);
  local_14 = 0;
  if (local_4 == 0) {
    DAT_00667380 = local_c;
    return;
  }
  do {
    pcVar9 = *(char **)(*(int *)(param_1 + 0x18) + local_14 * 4);
    local_10 = (undefined4 *)
               (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + local_14 * 4) + 8))();
    uVar6 = *(uint *)(param_2 + 0x20);
    uVar7 = 0xffffffff;
    pcVar5 = pcVar9;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    pcStack_8 = (char *)FUN_00423d90(~uVar7);
    uVar7 = 0xffffffff;
    do {
      pcVar5 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar5 = pcVar9 + 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar5;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar5 + -uVar7;
    pcVar5 = pcStack_8;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar5 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar5 = pcVar5 + 1;
    }
    if (*(uint *)(param_2 + 0x1c) <= uVar6) {
      FUN_0045bbd0(*(int *)(param_2 + 0x28) + uVar6);
    }
    FUN_0045ba20(uVar6,&pcStack_8);
    if (local_10 != (undefined4 *)0x0) {
      local_10[1] = local_10[1] + 1;
    }
    if (*(uint *)(param_2 + 0x34) <= uVar6) {
      FUN_0045aca0(*(int *)(param_2 + 0x40) + uVar6);
    }
    FUN_0045abc0(uVar6,&local_10);
    if (((local_10 != (undefined4 *)0x0) &&
        (iVar4 = local_10[1], local_10[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
       (local_10 != (undefined4 *)0x0)) {
      (**(code **)*local_10)(1);
    }
    local_14 = local_14 + 1;
    if (local_4 <= local_14) {
      DAT_00667380 = local_c;
      return;
    }
  } while( true );
}


