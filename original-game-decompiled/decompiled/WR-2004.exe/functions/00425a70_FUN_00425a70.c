
/* ==== FUN_00425a70 @ 00425a70 ==== 
 * signature: undefined FUN_00425a70(void)
 * body: 00425a70-00425a99
 */

void __thiscall FUN_00425a70(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x126);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x128) + uVar1 * 4))(param_2);
  }
  return;
}


