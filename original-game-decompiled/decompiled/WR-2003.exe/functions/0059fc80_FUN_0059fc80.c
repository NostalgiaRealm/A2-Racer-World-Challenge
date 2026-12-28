
/* ==== FUN_0059fc80 @ 0059fc80 ==== 
 * signature: undefined FUN_0059fc80(void)
 * body: 0059fc80-0059fdaf
 */

void __thiscall FUN_0059fc80(int *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBP;
  char *pcVar7;
  int *piStack_4;
  
  piStack_4 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar1 = (char *)*puVar4;
  if (pcVar1 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar7 = pcVar1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    piStack_4 = (int *)(~uVar6 - 1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EBP);
  }
  pcVar1 = (char *)param_1[2];
  if (pcVar1 == (char *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar7 = pcVar1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    piStack_4 = (int *)(~uVar6 - 1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_4,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EBP);
  }
  if (param_1[3] != 0) {
    FUN_005baa60(param_1[3],&stack0xfffffff4);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar2);
    puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
    while ((puVar4 != (undefined4 *)0x0 &&
           (cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar2,*puVar4), cVar3 == '\0'))) {
      puVar4 = (undefined4 *)puVar4[2];
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  return;
}


