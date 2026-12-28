
/* ==== FUN_0044c020 @ 0044c020 ==== 
 * signature: undefined FUN_0044c020(void)
 * body: 0044c020-0044c1c2
 */

void __thiscall FUN_0044c020(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int unaff_EDI;
  int *piVar5;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_4;
  
  iVar4 = param_2;
  iStack_18 = param_2;
  puStack_1c = (undefined4 *)0x44c031;
  iStack_4 = param_1;
  FUN_0056f950();
  iStack_18 = 4;
  puStack_1c = &param_2;
  (**(code **)(**(int **)(iVar4 + 0x48) + 8))();
  if (iStack_4 != 0) {
    (**(code **)(**(int **)(iVar4 + 0x48) + 8))(&stack0xfffffff4,4);
    uVar2 = (**(code **)(&DAT_00655ac0 + unaff_EDI * 4))(iVar4,unaff_EBP);
    (**(code **)(&DAT_00655b40 + unaff_EDI * 4))(uVar2,unaff_EBP);
    unaff_EBP = iStack_4;
    FUN_0044bed0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0x10));
    FUN_004589f0(uVar2,unaff_EBP,unaff_EDI);
  }
  piVar5 = &iStack_4;
  (**(code **)(**(int **)(iVar4 + 0x48) + 8))(piVar5,4);
  if (unaff_EBP != 0) {
    (**(code **)(**(int **)(iVar4 + 0x48) + 8))(&stack0xffffffec,4);
    puVar1 = puStack_1c;
    iVar3 = (**(code **)(&DAT_00655aac + (int)puStack_1c * 4))(iVar4,unaff_EDI);
    (**(code **)(&DAT_00655b2c + (int)puVar1 * 4))(iVar3,unaff_EDI);
    if (*(int *)(param_1 + 0x18) != 0) {
      (**(code **)(&DAT_006558ac + *(int *)(param_1 + 0x1c) * 4))(*(int *)(param_1 + 0x18));
    }
    unaff_EDI = unaff_EBP;
    if ((iVar3 == 0) || (unaff_EBP == 0)) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      *(int *)(param_1 + 0x14) = unaff_EBP;
      *(int *)(param_1 + 0x18) = iVar3;
      *(undefined4 **)(param_1 + 0x1c) = puVar1;
    }
  }
  (**(code **)(**(int **)(iVar4 + 0x48) + 8))(&stack0xfffffff4,4);
  if (unaff_EDI != 0) {
    (**(code **)(**(int **)(iVar4 + 0x48) + 8))(&puStack_1c,4);
    iVar4 = (**(code **)(&DAT_00655a98 + (int)piVar5 * 4))(iVar4,puStack_1c);
    (**(code **)(&DAT_00655b18 + (int)piVar5 * 4))(iVar4,puStack_1c);
    puVar1 = puStack_1c;
    if (*(int *)(param_1 + 0x24) != 0) {
      (**(code **)(&DAT_00655898 + *(int *)(param_1 + 0x28) * 4))(*(int *)(param_1 + 0x24));
    }
    if ((iVar4 != 0) && (puVar1 != (undefined4 *)0x0)) {
      *(int *)(param_1 + 0x24) = iVar4;
      *(undefined4 **)(param_1 + 0x20) = puVar1;
      *(int **)(param_1 + 0x28) = piVar5;
      return;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


