
/* ==== FUN_004279d0 @ 004279d0 ==== 
 * signature: undefined FUN_004279d0(void)
 * body: 004279d0-00427a30
 */

void FUN_004279d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0x10))(1);
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  iVar1 = thunk_FUN_00479a60(0x30);
  if (iVar1 != 0) {
    uVar2 = FUN_00422010(param_1);
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    FUN_004274f0(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_004274f0(param_1);
  return;
}


