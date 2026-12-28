
/* ==== FUN_00425ee0 @ 00425ee0 ==== 
 * signature: undefined FUN_00425ee0(void)
 * body: 00425ee0-00425f0c
 */

void __thiscall FUN_00425ee0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x12e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + uVar1 * 4) + 0x10))(param_2);
  }
  return;
}


