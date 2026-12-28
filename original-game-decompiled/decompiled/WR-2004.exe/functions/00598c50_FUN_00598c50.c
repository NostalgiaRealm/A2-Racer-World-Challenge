
/* ==== FUN_00598c50 @ 00598c50 ==== 
 * signature: undefined FUN_00598c50(void)
 * body: 00598c50-00598d87
 */

void __thiscall FUN_00598c50(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_EBP;
  int unaff_EDI;
  char *pcVar8;
  undefined4 uStack_1c;
  int aiStack_8 [2];
  
  uStack_1c = 0x598c5e;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar2 = (char *)*puVar4;
  if (pcVar2 == (char *)0x0) {
    aiStack_8[0] = 0;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar8 = pcVar2;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    aiStack_8[0] = ~uVar6 - 1;
  }
  uStack_1c = 4;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(aiStack_8);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EBP);
  }
  pcVar2 = (char *)param_1[2];
  if (pcVar2 != (char *)0x0) {
    iVar7 = -1;
    pcVar8 = pcVar2;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff0,4);
  if (unaff_EDI != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EDI);
  }
  if (param_1[3] == 0) {
    unaff_EDI = -1;
  }
  else {
    FUN_005b12d0(param_1[3],&stack0xffffffe8);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  iVar7 = param_1[4];
  if (iVar7 == 0) {
    uStack_1c = 0xffffffff;
  }
  else {
    piVar1 = (int *)(param_2 + 0x88);
    iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar7);
    for (puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
        puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[2]) {
      cVar3 = (**(code **)(*piVar1 + 8))(iVar7,*puVar4);
      param_2 = unaff_EDI;
      if (cVar3 != '\0') {
        uStack_1c = puVar4[1];
        break;
      }
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_1c,4);
  return;
}


