
/* ==== FUN_00579c20 @ 00579c20 ==== 
 * signature: undefined FUN_00579c20(void)
 * body: 00579c20-00579cff
 */

void __fastcall FUN_00579c20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  }
  piVar1 = DAT_00658ccc;
  if (*(int *)(param_1 + 0xf0) != 0) {
    iVar4 = (**(code **)(*DAT_00658ccc + 4))(param_1);
    puVar2 = *(undefined4 **)(piVar1[3] + iVar4 * 4);
    while ((puVar2 != (undefined4 *)0x0 &&
           (cVar3 = (**(code **)(*piVar1 + 8))(param_1,*puVar2), cVar3 == '\0'))) {
      puVar2 = (undefined4 *)puVar2[2];
    }
    piVar1 = DAT_00658ccc;
    iVar4 = *(int *)(param_1 + 0xf0);
    iVar5 = (**(code **)(*DAT_00658ccc + 4))(iVar4);
    puVar2 = *(undefined4 **)(piVar1[3] + iVar5 * 4);
    iVar5 = iVar4;
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
      cVar3 = (**(code **)(*piVar1 + 8))(iVar5,*puVar2);
      if (cVar3 != '\0') {
        iVar5 = puVar2[1];
        goto LAB_00579cb1;
      }
      iVar5 = unaff_ESI;
    }
    iVar5 = (**(code **)(**(int **)(param_1 + 0xf0) + 8))();
LAB_00579cb1:
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(iVar4 + 0xf0);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(iVar4 + 0xf0) = iVar5;
  }
  return;
}


