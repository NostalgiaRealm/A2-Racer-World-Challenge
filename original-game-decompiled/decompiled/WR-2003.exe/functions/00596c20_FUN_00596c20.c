
/* ==== FUN_00596c20 @ 00596c20 ==== 
 * signature: undefined FUN_00596c20(void)
 * body: 00596c20-00596d30
 */

void __thiscall FUN_00596c20(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int **unaff_EBP;
  char *pcVar5;
  int **ppiStack_1c;
  undefined4 uStack_18;
  int *piStack_4;
  
  uStack_18 = 0x596c2c;
  piStack_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar2 = (char *)*puVar3;
  if (pcVar2 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    piStack_4 = (int *)(~uVar4 - 1);
  }
  uStack_18 = 4;
  ppiStack_1c = &piStack_4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  if (unaff_EBP != (int **)0x0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EBP);
  }
  pcVar2 = (char *)param_1[2];
  if (pcVar2 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    piStack_4 = (int *)(~uVar4 - 1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,4);
  if (unaff_EBP != (int **)0x0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EBP);
  }
  if (param_1[3] == 0) {
    unaff_EBP = (int **)0xffffffff;
  }
  else {
    FUN_005baa60(param_1[3],&stack0xfffffff4);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  if (param_1[4] == 0) {
    unaff_EBP = (int **)0xffffffff;
  }
  else {
    FUN_005baa60(param_1[4],&stack0xffffffec);
  }
  ppiStack_1c = unaff_EBP;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&ppiStack_1c,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 5,2);
  return;
}


