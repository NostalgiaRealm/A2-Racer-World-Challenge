
/* ==== FUN_0058fb70 @ 0058fb70 ==== 
 * signature: undefined FUN_0058fb70(void)
 * body: 0058fb70-0058fcd2
 */

void __thiscall FUN_0058fb70(int *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  char *pcVar7;
  int iStack_8;
  int *local_4;
  
  local_4 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar1 = (char *)*puVar4;
  if (pcVar1 == (char *)0x0) {
    iStack_8 = 0;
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
    iStack_8 = ~uVar6 - 1;
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_8,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EBP);
  }
  pcVar1 = (char *)param_1[2];
  if (pcVar1 == (char *)0x0) {
    local_4 = (int *)0x0;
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
    local_4 = (int *)(~uVar6 - 1);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&local_4,4);
  if (unaff_EBX != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar1,unaff_EBX);
  }
  iVar2 = param_1[3];
  if (iVar2 != 0) {
    iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar2);
    puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
    while ((param_1 = unaff_ESI, puVar4 != (undefined4 *)0x0 &&
           (cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar2,*puVar4), cVar3 == '\0'))) {
      puVar4 = (undefined4 *)puVar4[2];
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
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


