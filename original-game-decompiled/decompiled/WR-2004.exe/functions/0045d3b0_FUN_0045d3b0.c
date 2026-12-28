
/* ==== FUN_0045d3b0 @ 0045d3b0 ==== 
 * signature: undefined FUN_0045d3b0(void)
 * body: 0045d3b0-0045d51f
 */

void __fastcall FUN_0045d3b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char local_14 [4];
  int local_10 [4];
  
  local_14[0] = '\0';
  local_14[1] = 0;
  local_14[2] = 0;
  if (*(char *)(param_1 + 0xd4) != '\0') {
    iVar5 = 0;
    iVar4 = *(int *)(param_1 + 0xd8);
    do {
      iVar5 = iVar5 + 1;
      local_10[iVar5] = iVar4 % 10;
      iVar4 = iVar4 / 10;
    } while (iVar5 < 3);
    iVar4 = 2;
    do {
      if (local_10[iVar4 + 1] != 0) break;
      iVar5 = iVar4 + -1;
      local_14[iVar4] = '\x01';
      iVar4 = iVar5;
    } while (-1 < iVar5);
    local_10[0] = 0;
    piVar6 = (int *)(param_1 + 0x90);
    do {
      iVar4 = local_10[0];
      if (*piVar6 != 0) {
        FUN_0058c160();
        if (local_14[iVar4] == '\0') {
          piVar7 = *(int **)(param_1 + 0x9c + local_10[iVar4 + 1] * 4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x2c))(piVar7);
            goto LAB_0045d45e;
          }
        }
        else {
          piVar7 = *(int **)(param_1 + 0xc4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x2c))(piVar7);
LAB_0045d45e:
            FUN_004f72f0(piVar7);
          }
        }
        piVar7 = *(int **)(param_1 + 200);
        iVar4 = *(int *)(*piVar6 + 8);
        if (piVar7 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar7 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar5 * 4);
          piVar7[1] = piVar7[1] + 1;
          if (*piVar2 != 0) {
            FUN_00401960();
          }
          *piVar2 = (int)piVar7;
        }
        piVar7 = *(int **)(param_1 + 0xcc);
        iVar4 = *(int *)(*piVar6 + 8);
        if (piVar7 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar7 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar5 * 4);
          piVar7[1] = piVar7[1] + 1;
          puVar3 = (undefined4 *)*piVar2;
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)*puVar3)(1);
            }
          }
          *piVar2 = (int)piVar7;
        }
        piVar7 = *(int **)(param_1 + 0xd0);
        iVar4 = *(int *)(*piVar6 + 8);
        if (piVar7 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar7 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar5 * 4);
          piVar7[1] = piVar7[1] + 1;
          puVar3 = (undefined4 *)*piVar2;
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)*puVar3)(1);
            }
          }
          *piVar2 = (int)piVar7;
        }
      }
      local_10[0] = local_10[0] + 1;
      piVar6 = piVar6 + 1;
    } while (local_10[0] < 3);
  }
  return;
}


