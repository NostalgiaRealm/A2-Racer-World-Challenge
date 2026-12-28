
/* ==== FUN_004e8690 @ 004e8690 ==== 
 * signature: undefined FUN_004e8690(void)
 * body: 004e8690-004e86b6
 */

void __thiscall FUN_004e8690(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c8);
  *(undefined1 *)(param_1 + 0x1a8) = param_2;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c8)) {
    *(undefined1 *)(iVar1 + 0x1a8) = param_2;
  }
  return;
}


