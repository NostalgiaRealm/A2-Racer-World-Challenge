
/* ==== FUN_005888f0 @ 005888f0 ==== 
 * signature: undefined FUN_005888f0(void)
 * body: 005888f0-00588a85
 */

void __thiscall FUN_005888f0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  
  FUN_005affc0(param_1,param_2);
  if (DAT_00658cd0 == 1) {
    pcVar9 = *(char **)(param_1 + 8);
    thunk_FUN_00479b20(*(undefined4 *)(param_2 + 8));
    if (pcVar9 == (char *)0x0) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      uVar8 = 0xffffffff;
      pcVar5 = pcVar9;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = (char *)thunk_FUN_00479a60(~uVar8);
      *(char **)(param_2 + 8) = pcVar5;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if ((DAT_00658cd0 == 2) && (*(char **)(param_1 + 8) != (char *)0x0)) {
    uVar8 = 0xffffffff;
    pcVar9 = *(char **)(param_1 + 8);
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar6 = (char *)thunk_FUN_00479a60(uVar8 + 1);
    pcVar9 = *(char **)(param_1 + 8);
    pcVar5 = pcVar6;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar6[uVar8 - 1] = DAT_0064375e;
    pcVar6[uVar8] = '\0';
    thunk_FUN_00479b20(*(undefined4 *)(param_2 + 8));
    if (pcVar6 == (char *)0x0) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      uVar8 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      pcVar5 = (char *)thunk_FUN_00479a60(~uVar8);
      *(char **)(param_2 + 8) = pcVar5;
      pcVar9 = pcVar6;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    thunk_FUN_00479b20(pcVar6);
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
      iVar7 = (**(code **)(*piVar2 + 8))();
      if (iVar7 != 0) {
        iVar3 = *(int *)(param_2 + 0xc);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        if (*(int *)(iVar7 + 0x10) != 0) {
          FUN_00401960();
        }
        *(int *)(iVar7 + 0x10) = iVar3;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        if (*(int *)(param_2 + 0xc) != 0) {
          FUN_00401960();
        }
        *(int *)(param_2 + 0xc) = iVar7;
      }
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    iVar7 = (**(code **)(**(int **)(param_1 + 0x10) + 8))();
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    puVar4 = *(undefined4 **)(param_2 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    *(int *)(param_2 + 0x10) = iVar7;
  }
  return;
}


