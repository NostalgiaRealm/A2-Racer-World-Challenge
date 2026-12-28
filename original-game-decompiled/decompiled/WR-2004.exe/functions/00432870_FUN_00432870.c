
/* ==== FUN_00432870 @ 00432870 ==== 
 * signature: undefined FUN_00432870(void)
 * body: 00432870-0043289f
 */

void __fastcall FUN_00432870(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x7c);
  *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x7c) = 0x21;
  FUN_004274f0(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x98) + 0x7c) = uVar1;
  return;
}


