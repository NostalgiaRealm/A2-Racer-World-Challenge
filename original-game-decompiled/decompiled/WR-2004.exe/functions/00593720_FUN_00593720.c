
/* ==== FUN_00593720 @ 00593720 ==== 
 * signature: undefined FUN_00593720(void)
 * body: 00593720-00593913
 */

void __thiscall FUN_00593720(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int local_18;
  uint local_c;
  
  if ((((((param_2 == 2) || (param_2 == 4)) || (param_2 == 8)) || (param_2 == 0x10)) &&
      (((iVar5 = *(int *)(param_1 + 0x38), iVar5 != 0 && (1 < **(uint **)(iVar5 + 0x30) / param_2))
       && ((1 < **(uint **)(iVar5 + 0x34) / param_2 &&
           ((*(int *)(iVar5 + 8) < 4 || (6 < *(int *)(iVar5 + 8))))))))) &&
     (*(int *)(iVar5 + 0x28) == 0)) {
    iVar5 = thunk_FUN_00479a60(0x48);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x38);
      puVar6 = (undefined4 *)
               FUN_00589d80(**(uint **)(iVar5 + 0x30) / param_2,**(uint **)(iVar5 + 0x34) / param_2,
                            iVar5 + 8,1);
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
      }
    }
    iVar5 = puVar6[0x10];
    iVar2 = *(int *)(param_1 + 0x38);
    iVar9 = (param_2 >> 1) - 1;
    local_c = 0;
    local_18 = iVar9;
    if (*(int *)puVar6[0xd] != 0) {
      do {
        if (((int)puVar6[2] < 4) || (6 < (int)puVar6[2])) {
          puVar8 = (undefined1 *)
                   (*(int *)puVar6[0xc] * puVar6[0x10] * local_c + *(int *)puVar6[0xe] + puVar6[0xb]
                   );
        }
        else {
          puVar8 = (undefined1 *)0x0;
        }
        if ((*(int *)(iVar2 + 8) < 4) || (6 < *(int *)(iVar2 + 8))) {
          puVar7 = (undefined1 *)
                   ((**(int **)(iVar2 + 0x30) * local_18 + iVar9) * *(int *)(iVar2 + 0x40) +
                    **(int **)(iVar2 + 0x38) + *(int *)(iVar2 + 0x2c));
        }
        else {
          puVar7 = (undefined1 *)0x0;
        }
        uVar10 = 0;
        if (*(int *)puVar6[0xc] != 0) {
          iVar4 = iVar5;
          do {
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar8 = *puVar7;
              puVar8 = puVar8 + 1;
              puVar7 = puVar7 + 1;
            }
            puVar7 = puVar7 + (param_2 - 1) * iVar5;
            uVar10 = uVar10 + 1;
            iVar4 = iVar5;
          } while (uVar10 < *(uint *)puVar6[0xc]);
        }
        local_c = local_c + 1;
        local_18 = local_18 + param_2;
      } while (local_c < *(uint *)puVar6[0xd]);
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x38) + 0x28);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    puVar3 = (undefined4 *)puVar6[10];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar6[10] = iVar5;
    puVar6[1] = puVar6[1] + 1;
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 **)(param_1 + 0x38) = puVar6;
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar6)(1);
    }
  }
  return;
}


