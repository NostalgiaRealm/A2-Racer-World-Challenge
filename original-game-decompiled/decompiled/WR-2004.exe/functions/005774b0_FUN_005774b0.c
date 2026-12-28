
/* ==== FUN_005774b0 @ 005774b0 ==== 
 * signature: undefined FUN_005774b0(void)
 * body: 005774b0-00577569
 */

void __thiscall FUN_005774b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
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
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  FUN_005afe60(&stack0xfffffffc);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14,2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x18,4);
  return;
}


