
/* ==== FUN_00433170 @ 00433170 ==== 
 * signature: undefined FUN_00433170(void)
 * body: 00433170-0043318f
 */

void __thiscall FUN_00433170(int param_1,undefined4 *param_2)

{
  param_2[1] = 0;
  *param_2 = *(undefined4 *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 **)(*(int *)(param_1 + 0x7c) + 4) = param_2;
  }
  *(undefined4 **)(param_1 + 0x7c) = param_2;
  return;
}


