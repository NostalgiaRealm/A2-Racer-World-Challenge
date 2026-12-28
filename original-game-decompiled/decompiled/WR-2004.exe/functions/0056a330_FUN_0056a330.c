
/* ==== FUN_0056a330 @ 0056a330 ==== 
 * signature: undefined FUN_0056a330(void)
 * body: 0056a330-0056a4ec
 */

void __thiscall FUN_0056a330(int *param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_EBP;
  int unaff_EDI;
  char *pcVar8;
  int iStack_20;
  int **ppiStack_1c;
  int iStack_18;
  int *piStack_4;
  
  iStack_18 = 0x56a33c;
  piStack_4 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar1 = (char *)*puVar4;
  if (pcVar1 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar8 = pcVar1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    piStack_4 = (int *)(~uVar6 - 1);
  }
  iStack_18 = 4;
  ppiStack_1c = &piStack_4;
  iStack_20 = 0x56a36f;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1);
  }
  piVar2 = *(int **)(param_2 + 0x4c);
  iStack_20 = 1;
  if (param_1[2] == 0) {
    piStack_4 = (int *)((uint)piStack_4._1_3_ << 8);
    if (param_1[4] != 0) {
      (**(code **)(*piVar2 + 0xc))(&piStack_4);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,1);
      iVar7 = param_1[4];
      if (iVar7 == 0) {
        ppiStack_1c = (int **)0xffffffff;
        (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&ppiStack_1c,4);
        return;
      }
      iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar7);
      puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        while (cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar7,*puVar4), cVar3 == '\0') {
          puVar4 = (undefined4 *)puVar4[2];
          iVar7 = iStack_18;
          if (puVar4 == (undefined4 *)0x0) {
            iStack_20 = iStack_18;
            (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_20,4);
            return;
          }
        }
        iStack_18 = puVar4[1];
      }
      iStack_20 = iStack_18;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_20,4);
      return;
    }
    (**(code **)(*piVar2 + 0xc))(&piStack_4);
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,1);
  }
  else {
    piStack_4 = (int *)CONCAT31(piStack_4._1_3_,1);
    (**(code **)(*piVar2 + 0xc))(&piStack_4);
    pcVar1 = (char *)param_1[2];
    if (pcVar1 != (char *)0x0) {
      iVar7 = -1;
      pcVar8 = pcVar1;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
    }
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
    if (unaff_EDI != 0) {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EDI);
      return;
    }
  }
  return;
}


