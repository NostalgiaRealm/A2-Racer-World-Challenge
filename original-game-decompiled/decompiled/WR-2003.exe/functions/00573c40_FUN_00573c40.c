
/* ==== FUN_00573c40 @ 00573c40 ==== 
 * signature: undefined FUN_00573c40(void)
 * body: 00573c40-00573dd2
 */

void __thiscall FUN_00573c40(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (int)param_2;
  FUN_0056d3d0(param_2);
  iVar6 = *(int *)(iVar5 + 0x74);
  *(int *)(iVar5 + 0x74) = iVar6 + 1;
  iVar6 = *(int *)(*(int *)(iVar5 + 0x68) + iVar6 * 4);
  if (iVar6 == -1) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*(int *)(iVar5 + 0x34) + iVar6 * 4);
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x180);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x180) = iVar6;
  iVar6 = *(int *)(iVar5 + 0x84);
  *(int *)(iVar5 + 0x84) = iVar6 + 1;
  for (iVar6 = *(int *)(*(int *)(iVar5 + 0x78) + iVar6 * 4); iVar6 != 0; iVar6 = iVar6 + -1) {
    iVar3 = *(int *)(iVar5 + 0x74);
    *(int *)(iVar5 + 0x74) = iVar3 + 1;
    iVar3 = *(int *)(*(int *)(iVar5 + 0x68) + iVar3 * 4);
    if (iVar3 == -1) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = *(undefined4 **)(*(int *)(iVar5 + 0x34) + iVar3 * 4);
    }
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    uVar4 = *(uint *)(param_1 + 400);
    if (*(uint *)(param_1 + 0x18c) <= uVar4) {
      FUN_005ba3a0(*(int *)(param_1 + 0x198) + uVar4);
    }
    FUN_0041c460(uVar4,&param_2);
    if (((param_2 != (undefined4 *)0x0) &&
        (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  if (0x4010003 < *(uint *)(iVar5 + 4)) {
    iVar6 = *(int *)(iVar5 + 0x84);
    *(int *)(iVar5 + 0x84) = iVar6 + 1;
    for (iVar6 = *(int *)(*(int *)(iVar5 + 0x78) + iVar6 * 4); iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar3 = *(int *)(iVar5 + 0x74);
      *(int *)(iVar5 + 0x74) = iVar3 + 1;
      iVar3 = *(int *)(*(int *)(iVar5 + 0x68) + iVar3 * 4);
      if (iVar3 == -1) {
        param_2 = (undefined4 *)0x0;
      }
      else {
        param_2 = *(undefined4 **)(*(int *)(iVar5 + 0x34) + iVar3 * 4);
      }
      if (param_2 != (undefined4 *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      uVar4 = *(uint *)(param_1 + 0x1a8);
      if (*(uint *)(param_1 + 0x1a4) <= uVar4) {
        FUN_005ba3a0(*(int *)(param_1 + 0x1b0) + uVar4);
      }
      FUN_005beaa0(uVar4,&param_2);
      if (((param_2 != (undefined4 *)0x0) &&
          (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
         (param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


