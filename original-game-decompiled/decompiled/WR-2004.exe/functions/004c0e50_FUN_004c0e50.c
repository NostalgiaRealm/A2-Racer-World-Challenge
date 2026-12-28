
/* ==== FUN_004c0e50 @ 004c0e50 ==== 
 * signature: undefined FUN_004c0e50(void)
 * body: 004c0e50-004c0e8f
 */

void __thiscall FUN_004c0e50(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x5c))();
  FUN_004c11b0(param_2);
  uVar1 = (**(code **)(*param_1 + 100))();
  FUN_004c0a40(uVar1);
  (**(code **)(*param_1 + 100))();
  FUN_00476b90();
  *(undefined1 *)(param_1 + 0x32) = 1;
  return;
}


