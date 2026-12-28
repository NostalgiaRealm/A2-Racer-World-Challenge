
/* ==== FUN_004cd340 @ 004cd340 ==== 
 * signature: undefined FUN_004cd340(void)
 * body: 004cd340-004cd4c4
 */

void __fastcall FUN_004cd340(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *local_8;
  int local_4;
  
  local_4 = param_1;
  piVar5 = (int *)FUN_004adff0(*(int *)(param_1 + 0xc) + 0xbc);
  if (1 < (uint)piVar5[1]) {
    FUN_0048c470(&local_8,piVar5);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    FUN_0048d820(piVar5);
    piVar5 = local_8;
    if (local_8 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar6 = (undefined4 *)(**(code **)(*local_8 + 4))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00666aa0) goto LAB_004cd3ce;
      }
      piVar5 = (int *)0x0;
    }
LAB_004cd3ce:
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    FUN_0041b6b0(piVar5);
    if (((local_8 != (int *)0x0) && (iVar2 = local_8[1], local_8[1] = iVar2 + -1, iVar2 + -1 == 0))
       && (local_8 != (int *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x14);
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  *(int **)(param_1 + 0x14) = piVar5;
  iVar2 = *(int *)piVar5[9];
  local_8 = (int *)FUN_00423d90(0x18);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar2 + 8);
    iVar2 = *(int *)(iVar2 + 0x10);
    local_8[1] = 0;
    *local_8 = (int)&PTR_FUN_0061757c;
    FUN_004e1fd0(0);
    local_8[3] = iVar3;
    local_8[2] = iVar4;
    local_8[4] = iVar2;
    *(undefined2 *)(local_8 + 5) = 0;
    *(undefined2 *)((int)local_8 + 0x16) = 0xffb5;
    param_1 = local_4;
  }
  *(int **)(param_1 + 0x18) = local_8;
  piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x24) + 0x10);
  if (local_8 != piVar5) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)(1);
    }
    FUN_0045ba20(4,&local_8);
  }
  FUN_005a2260(local_8);
  FUN_0056c210();
  return;
}


