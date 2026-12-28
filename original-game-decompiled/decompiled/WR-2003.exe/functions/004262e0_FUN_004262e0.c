
/* ==== FUN_004262e0 @ 004262e0 ==== 
 * signature: undefined FUN_004262e0(void)
 * body: 004262e0-0042630b
 */

void __thiscall FUN_004262e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x126);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x128) + uVar1 * 4))(param_2);
  }
  return;
}


