
/* ==== FUN_00432370 @ 00432370 ==== 
 * signature: undefined FUN_00432370(void)
 * body: 00432370-0043238f
 */

void __thiscall FUN_00432370(int param_1,undefined4 *param_2)

{
  param_2[1] = 0;
  *param_2 = *(undefined4 *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 **)(*(int *)(param_1 + 0x7c) + 4) = param_2;
  }
  *(undefined4 **)(param_1 + 0x7c) = param_2;
  return;
}


