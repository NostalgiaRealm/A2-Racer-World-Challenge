
/* ==== FUN_004c4a50 @ 004c4a50 ==== 
 * signature: undefined FUN_004c4a50(void)
 * body: 004c4a50-004c4a8f
 */

void __thiscall FUN_004c4a50(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x5c))();
  FUN_004c4dc0(param_2);
  uVar1 = (**(code **)(*param_1 + 100))();
  FUN_004c4640(uVar1);
  (**(code **)(*param_1 + 100))();
  FUN_00478e90();
  *(undefined1 *)(param_1 + 0x32) = 1;
  return;
}


