
/* ==== FUN_00565070 @ 00565070 ==== 
 * signature: undefined FUN_00565070(void)
 * body: 00565070-00565087
 */

undefined4 __thiscall FUN_00565070(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return 1;
}


