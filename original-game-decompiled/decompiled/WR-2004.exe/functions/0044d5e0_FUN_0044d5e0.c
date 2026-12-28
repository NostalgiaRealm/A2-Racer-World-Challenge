
/* ==== FUN_0044d5e0 @ 0044d5e0 ==== 
 * signature: undefined FUN_0044d5e0(void)
 * body: 0044d5e0-0044d6ab
 */

undefined4 __thiscall FUN_0044d5e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined3 uVar6;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar7;
  int *piVar8;
  
  uVar2 = FUN_0059da20(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar6 = (undefined3)((uint)uVar2 >> 8);
  if (DAT_0062f15c == '\0') {
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x40) != 0) {
      piVar8 = *(int **)(param_1 + 0x44);
      do {
        if (*piVar8 != 0) {
          puVar4 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar3];
          goto LAB_0044d626;
        }
        uVar3 = uVar3 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x40));
    }
    puVar4 = (undefined4 *)0x0;
LAB_0044d626:
    uVar6 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
      do {
        if (puVar4[1] != 0) {
          piVar1 = (int *)(puVar4[1] + 4);
          *piVar1 = *piVar1 + 1;
        }
        if (piVar8 != (int *)0x0) {
          piVar1 = piVar8 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*piVar8)(1);
          }
        }
        puVar7 = (undefined4 *)puVar4[2];
        piVar8 = (int *)puVar4[1];
        if (puVar7 == (undefined4 *)0x0) {
          iVar5 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar4);
          uVar3 = iVar5 + 1;
          if (uVar3 < *(uint *)(param_1 + 0x40)) {
            puVar4 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar3 * 4);
            do {
              puVar7 = (undefined4 *)*puVar4;
              if (puVar7 != (undefined4 *)0x0) goto LAB_0044d686;
              uVar3 = uVar3 + 1;
              puVar4 = puVar4 + 1;
            } while (uVar3 < *(uint *)(param_1 + 0x40));
          }
          puVar7 = (undefined4 *)0x0;
        }
LAB_0044d686:
        (**(code **)(*piVar8 + 0x14))(param_2);
        puVar4 = puVar7;
      } while (puVar7 != (undefined4 *)0x0);
      uVar6 = extraout_var;
      if (piVar8 != (int *)0x0) {
        piVar1 = piVar8 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*piVar8)(1);
          uVar6 = extraout_var_00;
        }
      }
    }
  }
  return CONCAT31(uVar6,1);
}


