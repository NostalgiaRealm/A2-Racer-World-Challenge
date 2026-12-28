
/* ==== FUN_005beaa0 @ 005beaa0 ==== 
 * signature: undefined FUN_005beaa0(void)
 * body: 005beaa0-005bedf3
 */

/* WARNING: Removing unreachable block (ram,0x005becf4) */
/* WARNING: Removing unreachable block (ram,0x005bed12) */
/* WARNING: Removing unreachable block (ram,0x005bed38) */
/* WARNING: Removing unreachable block (ram,0x005bec47) */
/* WARNING: Removing unreachable block (ram,0x005bec65) */
/* WARNING: Removing unreachable block (ram,0x005bec8b) */
/* WARNING: Removing unreachable block (ram,0x005bec77) */
/* WARNING: Removing unreachable block (ram,0x005bebe0) */
/* WARNING: Removing unreachable block (ram,0x005beb85) */
/* WARNING: Removing unreachable block (ram,0x005beae4) */
/* WARNING: Removing unreachable block (ram,0x005beb0f) */
/* WARNING: Removing unreachable block (ram,0x005beb2d) */
/* WARNING: Removing unreachable block (ram,0x005beb50) */
/* WARNING: Removing unreachable block (ram,0x005beb3f) */
/* WARNING: Removing unreachable block (ram,0x005bebb0) */
/* WARNING: Removing unreachable block (ram,0x005bebce) */
/* WARNING: Removing unreachable block (ram,0x005bebf1) */
/* WARNING: Removing unreachable block (ram,0x005bec15) */
/* WARNING: Removing unreachable block (ram,0x005becc2) */
/* WARNING: Removing unreachable block (ram,0x005bed24) */

void __thiscall FUN_005beaa0(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 < *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      if (*param_3 == 0) {
        if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      else if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) == 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0xc) = param_2 + 1;
      if (*param_3 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
    piVar1 = (int *)(*(int *)(param_1 + 4) + param_2 * 4);
    if (*param_3 != 0) {
      *(int *)(*param_3 + 4) = *(int *)(*param_3 + 4) + 1;
    }
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)*piVar1;
      puVar2[1] = puVar2[1] + -1;
      if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *piVar1 = *param_3;
  }
  return;
}


