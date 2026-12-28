
/* ==== FUN_0044ec60 @ 0044ec60 ==== 
 * signature: undefined FUN_0044ec60(void)
 * body: 0044ec60-0044ed6a
 */

void __fastcall FUN_0044ec60(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *local_8;
  undefined4 uStack_4;
  
  local_8 = *(int **)(param_1 + 0x30);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    for (puVar1 = (undefined4 *)(**(code **)(*local_8 + 4))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00667000) goto LAB_0044ecac;
    }
    local_8 = (int *)0x0;
  }
LAB_0044ecac:
  puVar1 = (undefined4 *)0x0;
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x40) != 0) {
    piVar5 = *(int **)(param_1 + 0x44);
    do {
      if (*piVar5 != 0) {
        puVar3 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar2];
        goto LAB_0044ecce;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x40));
  }
  puVar3 = (undefined4 *)0x0;
LAB_0044ecce:
  if (puVar3 != (undefined4 *)0x0) {
    do {
      if (puVar3[1] != 0) {
        piVar5 = (int *)(puVar3[1] + 4);
        *piVar5 = *piVar5 + 1;
      }
      if (puVar1 != (undefined4 *)0x0) {
        piVar5 = puVar1 + 1;
        *piVar5 = *piVar5 + -1;
        if (*piVar5 == 0) {
          (**(code **)*puVar1)(1);
        }
      }
      puVar6 = (undefined4 *)puVar3[2];
      puVar1 = (undefined4 *)puVar3[1];
      if (puVar6 == (undefined4 *)0x0) {
        iVar4 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar3);
        uVar2 = iVar4 + 1;
        if (uVar2 < *(uint *)(param_1 + 0x40)) {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar2 * 4);
          do {
            puVar6 = (undefined4 *)*puVar3;
            if (puVar6 != (undefined4 *)0x0) goto LAB_0044ed2f;
            uVar2 = uVar2 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0x40));
        }
        puVar6 = (undefined4 *)0x0;
      }
LAB_0044ed2f:
      FUN_00456a20();
      uStack_4 = 0;
      FUN_00454dd0(local_8,&uStack_4);
      puVar3 = puVar6;
    } while (puVar6 != (undefined4 *)0x0);
    if (puVar1 != (undefined4 *)0x0) {
      piVar5 = puVar1 + 1;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        (**(code **)*puVar1)(1);
      }
    }
  }
  return;
}


