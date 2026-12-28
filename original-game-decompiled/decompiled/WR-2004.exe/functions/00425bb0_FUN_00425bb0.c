
/* ==== FUN_00425bb0 @ 00425bb0 ==== 
 * signature: undefined FUN_00425bb0(void)
 * body: 00425bb0-00425bd9
 */

void __thiscall FUN_00425bb0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xe2);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0xe4) + uVar1 * 4))(param_2);
  }
  return;
}


