
/* ==== FUN_00588ef0 @ 00588ef0 ==== 
 * signature: undefined FUN_00588ef0(void)
 * body: 00588ef0-00589065
 */

void __thiscall FUN_00588ef0(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  char *pcVar9;
  int iStack_c;
  int *local_8;
  
  local_8 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pcVar2 = (char *)*puVar4;
  if (pcVar2 == (char *)0x0) {
    iStack_c = 0;
  }
  else {
    uVar7 = 0xffffffff;
    pcVar9 = pcVar2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    iStack_c = ~uVar7 - 1;
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_c,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EBP);
  }
  pcVar2 = (char *)param_1[2];
  if (pcVar2 != (char *)0x0) {
    iVar8 = -1;
    pcVar9 = pcVar2;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  if (unaff_EDI != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(pcVar2,unaff_EDI);
  }
  iVar8 = param_1[3];
  if (iVar8 == 0) {
    iVar8 = -1;
    unaff_ESI = param_1;
  }
  else {
    iVar5 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar8);
    for (puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar5 * 4);
        puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[2]) {
      cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(iVar8,*puVar4);
      if (cVar3 != '\0') {
        iVar8 = puVar4[1];
        break;
      }
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffec,4);
  iVar5 = unaff_ESI[4];
  if (iVar5 != 0) {
    piVar1 = (int *)(param_2 + 0x88);
    iVar6 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(iVar5);
    puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar6 * 4);
    while ((puVar4 != (undefined4 *)0x0 &&
           (cVar3 = (**(code **)(*piVar1 + 8))(iVar5,*puVar4), param_2 = iVar8, cVar3 == '\0'))) {
      puVar4 = (undefined4 *)puVar4[2];
    }
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffe4,4);
  return;
}


