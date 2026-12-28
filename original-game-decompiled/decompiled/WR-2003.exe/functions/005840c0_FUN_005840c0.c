
/* ==== FUN_005840c0 @ 005840c0 ==== 
 * signature: undefined FUN_005840c0(void)
 * body: 005840c0-0058421b
 */

void __thiscall FUN_005840c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  puVar2 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  param_2[1] = param_2[1] + 1;
  if (((((int *)param_2[6] != (int *)0x0) &&
       ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_2,param_2), param_2 != (undefined4 *)0x0))
      && (iVar5 = param_2[1], param_2[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  puVar2[6] = param_1;
  if ((char)param_3 == '\0') {
    param_3 = puVar2;
    puVar2[1] = puVar2[1] + 1;
    uVar4 = *(uint *)(param_1 + 0xf0);
    if (*(uint *)(param_1 + 0xec) <= uVar4) {
      FUN_0045aca0(*(int *)(param_1 + 0xf8) + uVar4);
    }
    FUN_0045abc0(uVar4,&param_3);
    if (param_3 == (undefined4 *)0x0) goto LAB_00584209;
    iVar5 = param_3[1] + -1;
    param_3[1] = iVar5;
  }
  else {
    param_3 = puVar2;
    puVar2[1] = puVar2[1] + 1;
    if (puVar2 != (undefined4 *)0x0) {
      uVar4 = 0;
      if (*(int *)(param_1 + 0xf0) != 0) {
        do {
          piVar3 = (int *)FUN_004fbce0(0);
          iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
          iVar5 = *piVar3;
          FUN_004fbcc0();
          if (iVar1 == iVar5) {
            FUN_004fc050(&param_3);
            *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
            goto LAB_0058417e;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0xf0));
      }
      FUN_005baf70(*(undefined4 *)(param_1 + 0xf0),&param_3);
    }
LAB_0058417e:
    if (param_3 == (undefined4 *)0x0) goto LAB_00584209;
    iVar5 = param_3[1] + -1;
    param_3[1] = iVar5;
  }
  if ((iVar5 == 0) && (param_3 != (undefined4 *)0x0)) {
    (**(code **)*param_3)(1);
  }
LAB_00584209:
  piVar3 = puVar2 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)*puVar2)(1);
  }
  return;
}


