
/* ==== FUN_004571a0 @ 004571a0 ==== 
 * signature: undefined FUN_004571a0(void)
 * body: 004571a0-00457241
 */

void __thiscall FUN_004571a0(int param_1,int param_2)

{
  uint uVar1;
  int iStack_14;
  int iStack_10;
  
  iStack_10 = param_2;
  iStack_14 = 0x4571af;
  FUN_0058f170();
  iStack_10 = *(undefined4 *)(param_1 + 8);
  iStack_14 = 0x4571ba;
  FUN_0059da20();
  iStack_10 = 4;
  iStack_14 = param_1 + 0x6c;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  FUN_0059ca40(*(undefined4 *)(param_1 + 0x68));
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffffc,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      FUN_0059da20(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar1 * 4));
      iStack_14 = FUN_0059ca40(*(undefined4 *)(*(int *)(param_1 + 0x30) + uVar1 * 4));
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_14,4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  return;
}


