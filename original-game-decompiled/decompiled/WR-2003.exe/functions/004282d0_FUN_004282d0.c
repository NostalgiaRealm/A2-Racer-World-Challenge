
/* ==== FUN_004282d0 @ 004282d0 ==== 
 * signature: undefined FUN_004282d0(void)
 * body: 004282d0-00428330
 */

void FUN_004282d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0x10))(1);
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  iVar1 = FUN_00423d90(0x30);
  if (iVar1 != 0) {
    uVar2 = FUN_004227c0(param_1);
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    FUN_00427de0(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_00427de0(param_1);
  return;
}


