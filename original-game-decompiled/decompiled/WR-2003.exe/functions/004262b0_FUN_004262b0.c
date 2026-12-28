
/* ==== FUN_004262b0 @ 004262b0 ==== 
 * signature: undefined FUN_004262b0(void)
 * body: 004262b0-004262dc
 */

void __thiscall FUN_004262b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x126);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x128) + uVar1 * 4) + 4))(param_2);
  }
  return;
}


