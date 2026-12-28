
/* ==== FUN_00425aa0 @ 00425aa0 ==== 
 * signature: undefined FUN_00425aa0(void)
 * body: 00425aa0-00425aca
 */

void __thiscall FUN_00425aa0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x126);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x128) + uVar1 * 4) + 0xc))(param_2);
  }
  return;
}


