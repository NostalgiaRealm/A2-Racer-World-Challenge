
/* ==== FUN_005ab4c0 @ 005ab4c0 ==== 
 * signature: undefined FUN_005ab4c0(void)
 * body: 005ab4c0-005ab59b
 */

void __thiscall FUN_005ab4c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int iVar3;
  
  iVar1 = param_2;
  FUN_005954b0(param_1);
  FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  if (param_2 < 1) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    uVar2 = thunk_FUN_00479a60(param_2 + 1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(uVar2,param_2);
    *(undefined1 *)(param_2 + *(int *)(param_1 + 8)) = 0;
  }
  FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  FUN_005afe60(&param_2);
  FUN_004bf640(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  FUN_005afe60(&param_2);
  iVar3 = param_1 + 0x14;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(iVar3,2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffffc,4);
  *(undefined4 *)(param_1 + 0x18) = unaff_EDI;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffff4,4);
  *(int *)(param_1 + 0x1c) = iVar3;
  return;
}


