
/* ==== FUN_005569c0 @ 005569c0 ==== 
 * signature: undefined FUN_005569c0(void)
 * body: 005569c0-00556a76
 */

void __thiscall FUN_005569c0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x88);
  if (((puVar1 != (undefined4 *)0x0) && (iVar4 = puVar1[1], puVar1[1] = iVar4 + -1, iVar4 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x88) = iVar2;
  if (param_3 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x8c);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    return;
  }
  piVar3 = (int *)FUN_0047be10(&param_2);
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 8);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) && (*(int *)(*(int *)(iVar4 + 4) + 4) == 2)) {
      FUN_00402110(iVar4);
    }
    if (param_2 != 0) {
      FUN_00401e50();
    }
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x8c);
  if (((puVar1 != (undefined4 *)0x0) && (iVar4 = puVar1[1], puVar1[1] = iVar4 + -1, iVar4 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x8c) = iVar2;
  if ((iVar2 != 0) && (iVar4 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  return;
}


