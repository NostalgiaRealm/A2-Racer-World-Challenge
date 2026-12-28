
/* ==== FUN_00537e1f @ 00537e1f ==== 
 * signature: undefined FUN_00537e1f(void)
 * body: 00537e1f-00537e52
 */

void __fastcall FUN_00537e1f(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    thunk_FUN_004825b0();
    uVar1 = FUN_004a1e70();
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))(uVar1);
  }
  return;
}


