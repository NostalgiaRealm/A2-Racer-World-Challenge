
/* ==== FUN_004594a0 @ 004594a0 ==== 
 * signature: undefined FUN_004594a0(void)
 * body: 004594a0-004595b1
 */

void __thiscall FUN_004594a0(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_10;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (param_2 != uVar2) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      piVar6 = (int *)(*(int *)(param_1 + 4) + param_2 * 4);
      iVar3 = *(uint *)(param_1 + 0xc) - param_2;
      do {
        if (*piVar6 != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
        piVar6 = piVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(uint *)(param_1 + 0xc) = param_2;
    }
    piVar6 = *(int **)(param_1 + 4);
    iVar3 = *(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 8) = param_2;
    iVar4 = FUN_004799e0(param_2 * 4);
    if (0 < iVar3) {
      piVar7 = piVar6;
      local_10 = iVar3;
      do {
        piVar1 = (int *)((int)piVar7 + (iVar4 - (int)piVar6));
        if (piVar1 != (int *)0x0) {
          iVar8 = *piVar7;
          *piVar1 = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
        }
        puVar5 = (undefined4 *)*piVar7;
        if (puVar5 != (undefined4 *)0x0) {
          piVar1 = puVar5 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar5)(1);
          }
        }
        piVar7 = piVar7 + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    if (iVar3 < (int)param_2) {
      puVar5 = (undefined4 *)(iVar4 + iVar3 * 4);
      iVar8 = param_2 - iVar3;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = puVar5 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    for (; iVar3 < (int)uVar2; iVar3 = iVar3 + 1) {
      puVar5 = (undefined4 *)piVar6[iVar3];
      if (puVar5 != (undefined4 *)0x0) {
        piVar7 = puVar5 + 1;
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          (**(code **)*puVar5)(1);
        }
      }
    }
    FUN_00479a20(piVar6,uVar2 * 4);
    *(int *)(param_1 + 4) = iVar4;
  }
  return;
}


