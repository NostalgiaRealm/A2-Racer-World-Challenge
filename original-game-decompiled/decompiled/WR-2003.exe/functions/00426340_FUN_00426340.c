
/* ==== FUN_00426340 @ 00426340 ==== 
 * signature: undefined FUN_00426340(void)
 * body: 00426340-0042636c
 */

void __thiscall FUN_00426340(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x126);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x128) + uVar1 * 4) + 8))(param_2);
  }
  return;
}


