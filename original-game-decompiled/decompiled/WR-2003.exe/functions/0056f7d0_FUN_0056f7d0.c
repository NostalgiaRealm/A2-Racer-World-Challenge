
/* ==== FUN_0056f7d0 @ 0056f7d0 ==== 
 * signature: undefined FUN_0056f7d0(void)
 * body: 0056f7d0-0056f956
 */

void __thiscall FUN_0056f7d0(int *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  int unaff_EDI;
  char *pcVar7;
  int *piStack_4;
  
  piStack_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar1 = (char *)*puVar3;
  if (pcVar1 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar5 = 0xffffffff;
    pcVar7 = pcVar1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    piStack_4 = (int *)(~uVar5 - 1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EBP);
  }
  if (param_1[2] == 0) {
    if (param_1[4] != 0) {
      piStack_4 = (int *)((uint)piStack_4._1_3_ << 8);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,1);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,1);
      iVar6 = param_1[4];
      if (iVar6 != 0) {
        iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar6);
        puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
        while ((puVar3 != (undefined4 *)0x0 &&
               (cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar6,*puVar3), cVar2 == '\0')))
        {
          puVar3 = (undefined4 *)puVar3[2];
        }
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
      return;
    }
    piStack_4 = (int *)((uint)piStack_4._1_3_ << 8);
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,1);
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,1);
  }
  else {
    piStack_4 = (int *)CONCAT31(piStack_4._1_3_,1);
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,1);
    pcVar1 = (char *)param_1[2];
    if (pcVar1 != (char *)0x0) {
      iVar6 = -1;
      pcVar7 = pcVar1;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
    }
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
    if (unaff_EDI != 0) {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EDI);
      return;
    }
  }
  return;
}


