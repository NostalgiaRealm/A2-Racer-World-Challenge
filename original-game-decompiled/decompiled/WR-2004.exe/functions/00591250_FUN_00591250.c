
/* ==== FUN_00591250 @ 00591250 ==== 
 * signature: undefined FUN_00591250(void)
 * body: 00591250-005913b9
 */

void __thiscall FUN_00591250(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBP;
  char *pcVar8;
  uint uVar9;
  int *piStack_28;
  int aiStack_14 [3];
  int *local_8;
  
  piStack_28 = (int *)0x591262;
  local_8 = param_1;
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar2 = (char *)*puVar5;
  if (pcVar2 == (char *)0x0) {
    aiStack_14[0] = 0;
  }
  else {
    uVar7 = 0xffffffff;
    pcVar8 = pcVar2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar4 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar4 != '\0');
    aiStack_14[0] = ~uVar7 - 1;
  }
  piStack_28 = (int *)0x4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(aiStack_14);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EBP);
  }
  if (param_1[2] == 0) {
    aiStack_14[0] = -1;
  }
  else {
    FUN_005b12d0(param_1[2],&stack0xffffffe4);
    aiStack_14[0] = unaff_EBP;
  }
  uVar7 = 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(aiStack_14);
  if (param_1[3] != 0) {
    FUN_005b12d0(param_1[3],&stack0xffffffe4);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffdc,4);
  piStack_28 = *(int **)(param_1[2] + 0x40);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&piStack_28,4);
  uVar9 = 0;
  if (uVar7 != 0) {
    do {
      iVar3 = *(int *)(param_1[4] + uVar9 * 4);
      if (iVar3 != 0) {
        piVar1 = (int *)(param_2 + 0x88);
        iVar6 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar3);
        puVar5 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar6 * 4);
        while ((param_1 = piStack_28, puVar5 != (undefined4 *)0x0 &&
               (cVar4 = (**(code **)(*piVar1 + 8))(iVar3,*puVar5), param_2 = unaff_EBP,
               param_1 = piStack_28, cVar4 == '\0'))) {
          puVar5 = (undefined4 *)puVar5[2];
        }
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffdc,4);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar7);
  }
  return;
}


