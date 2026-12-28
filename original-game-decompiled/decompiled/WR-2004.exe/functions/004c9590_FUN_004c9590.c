
/* ==== FUN_004c9590 @ 004c9590 ==== 
 * signature: undefined FUN_004c9590(void)
 * body: 004c9590-004c9708
 */

void __fastcall FUN_004c9590(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *local_4;
  
  local_4 = param_1;
  piVar4 = (int *)FUN_004ab910(param_1[3] + 0xbc);
  if (1 < (uint)piVar4[1]) {
    FUN_0048a2a0(&local_4,piVar4);
    piVar4[1] = piVar4[1] + 1;
    FUN_0048b690(piVar4);
    piVar4 = local_4;
    if (local_4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*local_4 + 4))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00658474) goto LAB_004c9618;
      }
      piVar4 = (int *)0x0;
    }
LAB_004c9618:
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    FUN_0041b0c0(piVar4);
    if ((local_4 != (int *)0x0) && (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*local_4)(1);
    }
  }
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  puVar5 = (undefined4 *)param_1[5];
  if (puVar5 != (undefined4 *)0x0) {
    piVar3 = puVar5 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  param_1[5] = (int)piVar4;
  iVar1 = *(int *)piVar4[9];
  piVar4 = (int *)thunk_FUN_00479a60(0x18);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    local_4 = *(int **)(iVar1 + 8);
    iVar2 = *(int *)(iVar1 + 0xc);
    iVar1 = *(int *)(iVar1 + 0x10);
    piVar4[1] = 0;
    *piVar4 = (int)&PTR_FUN_0060b5c8;
    FUN_004f72f0(0);
    piVar4[2] = (int)local_4;
    piVar4[3] = iVar2;
    piVar4[4] = iVar1;
    *(undefined2 *)(piVar4 + 5) = 0;
    *(undefined2 *)((int)piVar4 + 0x16) = 0xffb5;
  }
  param_1[6] = (int)piVar4;
  piVar3 = *(int **)(*(int *)(param_1[5] + 0x24) + 0x10);
  local_4 = piVar4;
  if (piVar4 != piVar3) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)(1);
    }
    FUN_00459330(4,&local_4);
  }
  FUN_0059b1a0(local_4);
  FUN_00566b50();
  return;
}


