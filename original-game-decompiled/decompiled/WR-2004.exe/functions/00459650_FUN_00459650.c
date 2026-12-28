
/* ==== FUN_00459650 @ 00459650 ==== 
 * signature: undefined FUN_00459650(void)
 * body: 00459650-004596d1
 */

void __thiscall FUN_00459650(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(uint *)(param_1 + 8) <= param_2) {
    return;
  }
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    iVar4 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
    if (*param_3 == 0) {
      if (iVar4 == 0) goto LAB_004596a9;
      iVar4 = *(int *)(param_1 + 0x10) + -1;
    }
    else {
      if (iVar4 != 0) goto LAB_004596a9;
      iVar4 = *(int *)(param_1 + 0x10) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = param_2 + 1;
    if (*param_3 == 0) goto LAB_004596a9;
    iVar4 = *(int *)(param_1 + 0x10) + 1;
  }
  *(int *)(param_1 + 0x10) = iVar4;
LAB_004596a9:
  piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 4);
  if (*param_3 != 0) {
    piVar1 = (int *)(*param_3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *piVar2 = *param_3;
  return;
}


