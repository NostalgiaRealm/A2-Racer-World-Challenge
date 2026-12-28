
/* ==== FUN_0059c530 @ 0059c530 ==== 
 * signature: undefined FUN_0059c530(void)
 * body: 0059c530-0059c5ce
 */

void __thiscall FUN_0059c530(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x38) <= uVar1) {
    uVar2 = *(uint *)(param_1 + 0x38);
    uVar3 = *(int *)(param_1 + 0x44) + uVar1;
    if (uVar3 != uVar2) {
      if (uVar3 < uVar1) {
        piVar6 = (int *)(*(int *)(param_1 + 0x34) + uVar3 * 4);
        iVar5 = uVar1 - uVar3;
        do {
          if (*piVar6 != 0) {
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
          }
          piVar6 = piVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(uint *)(param_1 + 0x3c) = uVar3;
      }
      *(uint *)(param_1 + 0x38) = uVar3;
      uVar4 = FUN_005bda60(uVar3,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34),
                           uVar2);
      *(undefined4 *)(param_1 + 0x34) = uVar4;
    }
  }
  FUN_005beaa0(uVar1,&param_2);
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar5 = param_2[1], param_2[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


