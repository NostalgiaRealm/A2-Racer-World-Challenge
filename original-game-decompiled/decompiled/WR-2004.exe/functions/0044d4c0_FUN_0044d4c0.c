
/* ==== FUN_0044d4c0 @ 0044d4c0 ==== 
 * signature: undefined FUN_0044d4c0(void)
 * body: 0044d4c0-0044d5d2
 */

void __fastcall FUN_0044d4c0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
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
      if (puVar1 == &DAT_0065897c) goto LAB_0044d512;
    }
    local_8 = (int *)0x0;
  }
LAB_0044d512:
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x40) != 0) {
    piVar4 = *(int **)(param_1 + 0x44);
    do {
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar2];
        goto LAB_0044d534;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x40));
  }
  puVar1 = (undefined4 *)0x0;
LAB_0044d534:
  if (puVar1 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
    do {
      if (puVar1[1] != 0) {
        piVar4 = (int *)(puVar1[1] + 4);
        *piVar4 = *piVar4 + 1;
      }
      if (puVar6 != (undefined4 *)0x0) {
        piVar4 = puVar6 + 1;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          (**(code **)*puVar6)(1);
        }
      }
      puVar5 = (undefined4 *)puVar1[2];
      puVar6 = (undefined4 *)puVar1[1];
      if (puVar5 == (undefined4 *)0x0) {
        iVar3 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar1);
        uVar2 = iVar3 + 1;
        if (uVar2 < *(uint *)(param_1 + 0x40)) {
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar2 * 4);
          do {
            puVar5 = (undefined4 *)*puVar1;
            if (puVar5 != (undefined4 *)0x0) goto LAB_0044d597;
            uVar2 = uVar2 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0x40));
        }
        puVar5 = (undefined4 *)0x0;
      }
LAB_0044d597:
      FUN_004551f0();
      uStack_4 = 0;
      FUN_00453560(local_8,&uStack_4);
      puVar1 = puVar5;
    } while (puVar5 != (undefined4 *)0x0);
    if (puVar6 != (undefined4 *)0x0) {
      piVar4 = puVar6 + 1;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*puVar6)(1);
      }
    }
  }
  return;
}


