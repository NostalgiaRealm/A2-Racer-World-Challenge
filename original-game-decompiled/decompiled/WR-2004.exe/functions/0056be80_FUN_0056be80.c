
/* ==== FUN_0056be80 @ 0056be80 ==== 
 * signature: undefined FUN_0056be80(void)
 * body: 0056be80-0056becd
 */

void FUN_0056be80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (DAT_00658ac8 != 0) {
    do {
      iVar2 = *(int *)(DAT_00658ac0 + uVar4 * 4);
      if (iVar2 != 0) {
        if (param_1 != 0) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        puVar3 = *(undefined4 **)(iVar2 + 0x1b4);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar3)(1);
          }
        }
        *(int *)(iVar2 + 0x1b4) = param_1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00658ac8);
  }
  return;
}


