
/* ==== FUN_004e40e0 @ 004e40e0 ==== 
 * signature: undefined FUN_004e40e0(void)
 * body: 004e40e0-004e4106
 */

void __thiscall FUN_004e40e0(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c8);
  *(undefined1 *)(param_1 + 0x1a8) = param_2;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c8)) {
    *(undefined1 *)(iVar1 + 0x1a8) = param_2;
  }
  return;
}


