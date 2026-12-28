
/* ==== FUN_00428b20 @ 00428b20 ==== 
 * signature: undefined FUN_00428b20(void)
 * body: 00428b20-00428b33
 */

void __fastcall FUN_00428b20(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(short *)(param_1 + 0x18) + param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(1);
  }
  return;
}


