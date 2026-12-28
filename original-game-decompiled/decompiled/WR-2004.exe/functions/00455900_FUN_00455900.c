
/* ==== FUN_00455900 @ 00455900 ==== 
 * signature: undefined FUN_00455900(void)
 * body: 00455900-004559a1
 */

void __thiscall FUN_00455900(int param_1,int param_2)

{
  uint uVar1;
  int iStack_14;
  int iStack_10;
  
  iStack_10 = param_2;
  iStack_14 = 0x45590f;
  FUN_005650a0();
  iStack_10 = *(undefined4 *)(param_1 + 8);
  iStack_14 = 0x45591a;
  FUN_005968a0();
  iStack_10 = 4;
  iStack_14 = param_1 + 0x6c;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  FUN_005959e0(*(undefined4 *)(param_1 + 0x68));
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffffc,4);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xfffffff4,4);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      FUN_005968a0(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar1 * 4));
      iStack_14 = FUN_005959e0(*(undefined4 *)(*(int *)(param_1 + 0x30) + uVar1 * 4));
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&iStack_14,4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x38));
  }
  return;
}


