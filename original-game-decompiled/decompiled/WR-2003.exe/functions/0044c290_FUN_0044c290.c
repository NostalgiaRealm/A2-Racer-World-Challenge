
/* ==== FUN_0044c290 @ 0044c290 ==== 
 * signature: undefined FUN_0044c290(void)
 * body: 0044c290-0044c332
 */

void __thiscall FUN_0044c290(int param_1,int param_2)

{
  int iVar1;
  int unaff_EBP;
  int unaff_EDI;
  
  iVar1 = param_2;
  FUN_0056ab60(param_2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  if (param_1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffff4,4);
    iVar1 = (**(code **)(&DAT_00663f80 + unaff_EDI * 4))(iVar1,unaff_EBP);
    (**(code **)(&DAT_00664000 + unaff_EDI * 4))(iVar1,unaff_EBP);
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(&DAT_00663d78 + *(int *)(param_1 + 0x10) * 4))(*(int *)(param_1 + 0xc));
    }
    if ((iVar1 != 0) && (unaff_EBP != 0)) {
      *(int *)(param_1 + 0xc) = iVar1;
      *(int *)(param_1 + 8) = unaff_EBP;
      *(int *)(param_1 + 0x10) = unaff_EDI;
      return;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


