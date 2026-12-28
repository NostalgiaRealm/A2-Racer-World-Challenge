
/* ==== FUN_00458ba0 @ 00458ba0 ==== 
 * signature: undefined FUN_00458ba0(void)
 * body: 00458ba0-00458dba
 */

void __thiscall FUN_00458ba0(undefined4 **param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 **unaff_EBP;
  undefined4 **unaff_EDI;
  undefined4 *puVar4;
  undefined4 **ppuStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  undefined4 **ppuVar5;
  undefined4 *puStack_4;
  
  iVar1 = param_2;
  iStack_18 = param_2;
  puStack_1c = (undefined4 *)0x458bb1;
  puStack_4 = param_1;
  FUN_0056f950();
  iStack_18 = 4;
  puStack_1c = &param_2;
  iStack_20 = 0x458bc0;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  if ((undefined4 **)puStack_4 != (undefined4 **)0x0) {
    iStack_20 = 4;
    ppuStack_24 = (undefined4 **)&stack0xfffffff4;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
    uVar2 = (**(code **)(&DAT_00655a98 + (int)unaff_EDI * 4))(iVar1,unaff_EBP);
    (**(code **)(&DAT_00655b18 + (int)unaff_EDI * 4))(uVar2,unaff_EBP);
    unaff_EBP = (undefined4 **)puStack_4;
    ppuVar5 = (undefined4 **)puStack_4;
    iStack_20 = (int)param_1[3];
    if ((undefined4 *)iStack_20 != (undefined4 *)0x0) {
      ppuStack_24 = (undefined4 **)0x458c16;
      (**(code **)(&DAT_00655898 + (int)param_1[4] * 4))();
    }
    ppuStack_24 = ppuVar5;
    FUN_004589f0(uVar2);
  }
  iStack_20 = 4;
  ppuStack_24 = &puStack_4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  if (unaff_EBP != (undefined4 **)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffec,4);
    puVar4 = puStack_1c;
    uVar2 = (**(code **)(&DAT_00655a98 + (int)puStack_1c * 4))(iVar1,unaff_EDI);
    (**(code **)(&DAT_00655b18 + (int)puVar4 * 4))(uVar2,unaff_EDI);
    if (param_1[6] != (undefined4 *)0x0) {
      (**(code **)(&DAT_00655898 + (int)param_1[7] * 4))(param_1[6]);
    }
    FUN_00458a30(uVar2,unaff_EBP,puVar4);
    unaff_EDI = unaff_EBP;
  }
  puVar4 = (undefined4 *)&stack0xfffffff4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(puVar4,4);
  if (unaff_EDI != (undefined4 **)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&puStack_1c,4);
    ppuVar5 = ppuStack_24;
    puVar3 = (undefined4 *)(**(code **)(&DAT_00655a98 + (int)ppuStack_24 * 4))(iVar1,puStack_1c);
    (**(code **)(&DAT_00655b18 + (int)ppuVar5 * 4))(puVar3,puStack_1c);
    puStack_1c = unaff_EDI;
    if (param_1[9] != (undefined4 *)0x0) {
      (**(code **)(&DAT_00655898 + (int)param_1[10] * 4))(param_1[9]);
    }
    if ((puVar3 == (undefined4 *)0x0) || ((undefined4 **)puStack_1c == (undefined4 **)0x0)) {
      param_1[8] = (undefined4 *)0x0;
      param_1[9] = (undefined4 *)0x0;
      param_1[10] = (undefined4 *)0x0;
    }
    else {
      param_1[8] = puStack_1c;
      param_1[9] = puVar3;
      param_1[10] = ppuVar5;
    }
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffec,4);
  if ((undefined4 **)puStack_1c != (undefined4 **)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&ppuStack_24,4);
    puVar3 = (undefined4 *)(**(code **)(&DAT_00655a98 + (int)puVar4 * 4))(iVar1,ppuStack_24);
    (**(code **)(&DAT_00655b18 + (int)puVar4 * 4))(puVar3,ppuStack_24);
    ppuVar5 = ppuStack_24;
    if (param_1[0xc] != (undefined4 *)0x0) {
      (**(code **)(&DAT_00655898 + (int)param_1[0xd] * 4))(param_1[0xc]);
    }
    if ((puVar3 != (undefined4 *)0x0) && (ppuVar5 != (undefined4 **)0x0)) {
      param_1[0xc] = puVar3;
      param_1[0xb] = ppuVar5;
      param_1[0xd] = puVar4;
      return;
    }
    param_1[0xb] = (undefined4 *)0x0;
    param_1[0xc] = (undefined4 *)0x0;
    param_1[0xd] = (undefined4 *)0x0;
  }
  return;
}


