
/* ==== FUN_005c30d0 @ 005c30d0 ==== 
 * signature: undefined FUN_005c30d0(void)
 * body: 005c30d0-005c322d
 */

undefined4 __thiscall FUN_005c30d0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint unaff_EBP;
  
  *(bool *)(param_3 + 0x1a) = *(int *)(param_2 + 0x1a0) == 1;
  if (7 < *(uint *)(param_1 + 0xa14)) {
    return 0;
  }
  if (*(char *)(param_2 + 0xe4) == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_2 + 0x160);
  if (uVar1 == 0) {
    return 0;
  }
  piVar5 = *(int **)(uVar1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x464);
  if (piVar5 != (int *)0x0) {
    do {
      if (piVar5[3] == *(int *)(iVar6 + 4)) {
        if (piVar5 != (int *)0x0) {
          iVar6 = *piVar5;
          goto LAB_005c3193;
        }
        break;
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)0x0);
  }
  cVar3 = FUN_004079d0(&DAT_00658b18);
  uVar4 = -(uint)(cVar3 != '\0') & uVar1;
  if (uVar4 != 0) {
    cVar3 = (**(code **)(**(int **)(iVar6 + 8) + 0x104))(uVar4);
    if (cVar3 != '\0') {
      piVar5 = (int *)FUN_005b80e0(*(undefined4 *)(iVar6 + 4));
      if (piVar5 != (int *)0x0) {
        iVar6 = *piVar5;
LAB_005c3193:
        iVar6 = (**(code **)(iVar6 + 0x10))();
        if (*(int *)(iVar6 + 0x20) != 10) {
          param_3[5] = 1;
          (**(code **)(param_1 + 0x1f7c + *(int *)(param_2 + 0x170) * 4))
                    (param_2 + 0x130,param_2 + 0x154,param_3);
          *(int *)(param_1 + 0xa14) = *(int *)(param_1 + 0xa14) + 1;
          *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 1;
          puVar2 = (undefined4 *)*param_3;
          if (puVar2 != (undefined4 *)0x0) {
            piVar5 = puVar2 + 1;
            *piVar5 = *piVar5 + -1;
            if (*piVar5 == 0) {
              (**(code **)*puVar2)(1);
            }
          }
          *param_3 = uVar1;
          param_3[1] = unaff_EBP;
          param_3[0x19] = param_2;
          *(undefined1 *)(param_3 + 0x18) = 0;
          param_3[2] = *(uint *)(param_2 + 0x164);
          iVar6 = *(int *)(param_2 + 0x168);
          param_3[3] = *(uint *)(param_1 + 0xfc + iVar6 * 8);
          param_3[4] = *(uint *)(param_1 + 0x100 + iVar6 * 8);
          return 1;
        }
      }
    }
  }
  return 0;
}


