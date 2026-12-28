
/* ==== FUN_0045ef70 @ 0045ef70 ==== 
 * signature: undefined FUN_0045ef70(void)
 * body: 0045ef70-0045f11b
 */

void __fastcall FUN_0045ef70(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  char local_18 [4];
  int *local_14;
  int local_10;
  int local_c [3];
  
  local_18[0] = '\0';
  local_18[1] = 0;
  local_18[2] = 0;
  if (*(char *)(param_1 + 0xd4) != '\0') {
    iVar4 = *(int *)(param_1 + 0xd8);
    iVar6 = 3;
    piVar5 = local_c;
    do {
      *piVar5 = iVar4 % 10;
      iVar4 = iVar4 / 10;
      iVar6 = iVar6 + -1;
      piVar5 = piVar5 + 1;
    } while (iVar6 != 0);
    iVar4 = 2;
    piVar5 = (int *)register0x00000010;
    do {
      piVar5 = piVar5 + -1;
      if (*piVar5 != 0) break;
      local_18[iVar4] = '\x01';
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    local_14 = local_c;
    local_10 = 0;
    piVar5 = (int *)(param_1 + 0x90);
    do {
      iVar4 = local_10;
      if (*piVar5 != 0) {
        FUN_00592e60();
        if (local_18[iVar4] == '\0') {
          piVar7 = *(int **)(param_1 + 0x9c + *local_14 * 4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x2c))(piVar7);
            goto LAB_0045f047;
          }
        }
        else {
          piVar7 = *(int **)(param_1 + 0xc4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x2c))(piVar7);
LAB_0045f047:
            FUN_004e1fd0(piVar7);
          }
        }
        piVar7 = *(int **)(param_1 + 200);
        iVar4 = *(int *)(*piVar5 + 8);
        if (piVar7 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar7 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
          piVar7[1] = piVar7[1] + 1;
          if (*piVar2 != 0) {
            FUN_004019a0();
          }
          *piVar2 = (int)piVar7;
        }
        piVar7 = *(int **)(param_1 + 0xcc);
        iVar4 = *(int *)(*piVar5 + 8);
        if (piVar7 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar7 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
          piVar7[1] = piVar7[1] + 1;
          puVar3 = (undefined4 *)*piVar2;
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
              (**(code **)*puVar3)(1);
            }
          }
          *piVar2 = (int)piVar7;
        }
        piVar7 = *(int **)(param_1 + 0xd0);
        iVar4 = *(int *)(*piVar5 + 8);
        if (piVar7 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar7 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
          piVar7[1] = piVar7[1] + 1;
          puVar3 = (undefined4 *)*piVar2;
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
              (**(code **)*puVar3)(1);
            }
          }
          *piVar2 = (int)piVar7;
        }
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + 1;
      piVar5 = piVar5 + 1;
    } while (local_10 < 3);
  }
  return;
}


