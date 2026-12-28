
/* ==== FUN_0059e0d0 @ 0059e0d0 ==== 
 * signature: undefined FUN_0059e0d0(void)
 * body: 0059e0d0-0059e1d9
 */

void __thiscall FUN_0059e0d0(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  char *pcVar7;
  int **ppiVar8;
  int *piStack_4;
  
  piStack_4 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar3 = (char *)*puVar4;
  if (pcVar3 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    piStack_4 = (int *)(~uVar5 - 1);
  }
  ppiVar8 = &piStack_4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(ppiVar8,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar3,unaff_EBP);
  }
  if (param_1[4] != 0) {
    FUN_005baa60(param_1[4],&piStack_4);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
  piVar1 = param_1 + 2;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(piVar1,4);
  if (((*piVar1 != 0) && (param_1 != (int *)0x0)) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar4 == &DAT_00666a80)) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1[3],*piVar1);
  }
  pcVar3 = (char *)param_1[5];
  if (pcVar3 != (char *)0x0) {
    iVar6 = -1;
    pcVar7 = pcVar3;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  if (ppiVar8 != (int **)0x0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar3,ppiVar8);
  }
  return;
}


