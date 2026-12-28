
/* ==== FUN_0059a6e0 @ 0059a6e0 ==== 
 * signature: undefined FUN_0059a6e0(void)
 * body: 0059a6e0-0059a8df
 */

void __thiscall FUN_0059a6e0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int local_14;
  
  uVar5 = param_2;
  if ((((((param_2 == 2) || (param_2 == 4)) || (param_2 == 8)) || (param_2 == 0x10)) &&
      (((iVar6 = *(int *)(param_1 + 0x38), iVar6 != 0 && (1 < **(uint **)(iVar6 + 0x30) / param_2))
       && ((1 < **(uint **)(iVar6 + 0x34) / param_2 &&
           ((*(int *)(iVar6 + 8) < 4 || (6 < *(int *)(iVar6 + 8))))))))) &&
     (*(int *)(iVar6 + 0x28) == 0)) {
    iVar6 = FUN_00423d90(0x48);
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x38);
      puVar7 = (undefined4 *)
               FUN_00590a00(**(uint **)(iVar6 + 0x30) / param_2,**(uint **)(iVar6 + 0x34) / param_2,
                            iVar6 + 8,1);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puVar7[1] + 1;
      }
    }
    iVar6 = puVar7[0x10];
    iVar2 = *(int *)(param_1 + 0x38);
    iVar11 = (param_2 >> 1) - 1;
    param_2 = 0;
    local_14 = iVar11;
    if (*(int *)puVar7[0xd] != 0) {
      do {
        if (((int)puVar7[2] < 4) || (6 < (int)puVar7[2])) {
          puVar9 = (undefined1 *)
                   (*(int *)puVar7[0xc] * puVar7[0x10] * param_2 + *(int *)puVar7[0xe] + puVar7[0xb]
                   );
        }
        else {
          puVar9 = (undefined1 *)0x0;
        }
        if ((*(int *)(iVar2 + 8) < 4) || (6 < *(int *)(iVar2 + 8))) {
          puVar8 = (undefined1 *)
                   ((**(int **)(iVar2 + 0x30) * local_14 + iVar11) * *(int *)(iVar2 + 0x40) +
                    **(int **)(iVar2 + 0x38) + *(int *)(iVar2 + 0x2c));
        }
        else {
          puVar8 = (undefined1 *)0x0;
        }
        uVar10 = 0;
        iVar4 = iVar6;
        if (*(int *)puVar7[0xc] != 0) {
          do {
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar9 = *puVar8;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = puVar8 + (uVar5 - 1) * iVar6;
            uVar10 = uVar10 + 1;
            iVar4 = iVar6;
          } while (uVar10 < *(uint *)puVar7[0xc]);
        }
        param_2 = param_2 + 1;
        local_14 = local_14 + uVar5;
      } while (param_2 < *(uint *)puVar7[0xd]);
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0x38) + 0x28);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    puVar3 = (undefined4 *)puVar7[10];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar7[10] = iVar6;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 **)(param_1 + 0x38) = puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      piVar1 = puVar7 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar7)(1);
      }
    }
  }
  return;
}


