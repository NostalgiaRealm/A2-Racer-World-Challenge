
/* ==== FUN_00593c60 @ 00593c60 ==== 
 * signature: undefined FUN_00593c60(void)
 * body: 00593c60-00593daf
 */

void __thiscall FUN_00593c60(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *unaff_retaddr;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004019a0();
  }
  piVar1 = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar6 = (int *)(*(int *)(param_1 + 0x10) + 4);
    *piVar6 = *piVar6 + 1;
  }
  puVar5 = (undefined4 *)(**(code **)(*param_3 + 0x78))(&param_3);
  FUN_004e1fd0(*puVar5);
  if (param_2 != 0) {
    FUN_004019a0();
  }
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  piVar6 = (int *)(**(code **)(*piVar1 + 0x74))(&param_2);
  iVar3 = *piVar6;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0xc) = iVar3;
  if (((unaff_retaddr != (undefined4 *)0x0) &&
      (iVar3 = unaff_retaddr[1], unaff_retaddr[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  (**(code **)(*piVar1 + 0x7c))(iVar2);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004019a0();
  }
  *(undefined4 **)(param_1 + 0xc) = puVar5;
  if (unaff_EDI != (undefined4 *)0x0) {
    unaff_EDI[1] = unaff_EDI[1] + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004019a0();
  }
  *(undefined4 **)(param_1 + 0x10) = unaff_EDI;
  if (unaff_ESI != (undefined4 *)0x0) {
    unaff_ESI[1] = unaff_ESI[1] + 1;
  }
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  *(undefined4 **)(param_1 + 8) = unaff_ESI;
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  if (unaff_EDI != (undefined4 *)0x0) {
    piVar1 = unaff_EDI + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_EDI)(1);
    }
  }
  if (unaff_ESI != (undefined4 *)0x0) {
    piVar1 = unaff_ESI + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_ESI)(1);
    }
  }
  return;
}


