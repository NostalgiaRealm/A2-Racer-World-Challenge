
/* ==== FUN_0045ec80 @ 0045ec80 ==== 
 * signature: undefined FUN_0045ec80(void)
 * body: 0045ec80-0045ee28
 */

void __fastcall FUN_0045ec80(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *local_4c;
  int local_48;
  int local_44;
  undefined4 local_40 [16];
  
  puVar5 = local_40 + 2;
  iVar7 = 4;
  do {
    puVar5[-2] = 0;
    puVar5[-1] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5 = puVar5 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = 4;
  puVar5 = local_40;
  do {
    *puVar5 = *(undefined4 *)(param_1 + 0x1dc);
    puVar5[1] = *(undefined4 *)(param_1 + 0x1e0);
    uVar3 = *(undefined4 *)(param_1 + 0x1e8);
    puVar5[2] = *(undefined4 *)(param_1 + 0x1e4);
    iVar7 = iVar7 + -1;
    puVar5[3] = uVar3;
    puVar5 = puVar5 + 4;
  } while (iVar7 != 0);
  local_4c = (int *)(param_1 + 0x90);
  local_44 = 3;
  local_48 = param_1;
  do {
    iVar7 = FUN_00423d90(0x24);
    if (iVar7 != 0) {
      iVar7 = FUN_005946e0(4,local_48,&DAT_00664380,local_40);
      if (iVar7 != 0) {
        FUN_00592e60();
        piVar8 = *(int **)(param_1 + 0xc4);
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x2c))(piVar8);
          FUN_004e1fd0(piVar8);
        }
        piVar8 = *(int **)(param_1 + 200);
        iVar4 = *(int *)(iVar7 + 8);
        if (piVar8 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar8 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
          piVar8[1] = piVar8[1] + 1;
          if (*piVar2 != 0) {
            FUN_004019a0();
          }
          *piVar2 = (int)piVar8;
        }
        piVar8 = *(int **)(param_1 + 0xcc);
        iVar4 = *(int *)(iVar7 + 8);
        if (piVar8 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar8 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
          piVar8[1] = piVar8[1] + 1;
          puVar5 = (undefined4 *)*piVar2;
          if (puVar5 != (undefined4 *)0x0) {
            piVar1 = puVar5 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
              (**(code **)*puVar5)(1);
            }
          }
          *piVar2 = (int)piVar8;
        }
        piVar8 = *(int **)(param_1 + 0xd0);
        iVar4 = *(int *)(iVar7 + 8);
        if (piVar8 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar8 + 0x2c))();
          piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
          piVar8[1] = piVar8[1] + 1;
          puVar5 = (undefined4 *)*piVar2;
          if (puVar5 != (undefined4 *)0x0) {
            piVar1 = puVar5 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
              (**(code **)*puVar5)(1);
            }
          }
          *piVar2 = (int)piVar8;
        }
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = (undefined4 *)*local_4c;
        if (puVar5 != (undefined4 *)0x0) {
          piVar8 = puVar5 + 1;
          *piVar8 = *piVar8 + -1;
          if ((*piVar8 == 0) && (puVar5 != (undefined4 *)0x0)) {
            (**(code **)*puVar5)(1);
          }
        }
        *local_4c = iVar7;
      }
    }
    local_4c = local_4c + 1;
    local_48 = local_48 + 0x30;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}


