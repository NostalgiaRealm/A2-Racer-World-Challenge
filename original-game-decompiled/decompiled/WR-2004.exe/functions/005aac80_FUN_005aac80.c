
/* ==== FUN_005aac80 @ 005aac80 ==== 
 * signature: undefined FUN_005aac80(void)
 * body: 005aac80-005aacc1
 */

void __thiscall FUN_005aac80(int param_1,undefined2 param_2,int param_3,int param_4)

{
  if (param_3 != *(int *)(param_1 + 0x3c)) {
    thunk_FUN_00479b20(*(int *)(param_1 + 0x3c));
  }
  if (param_4 != *(int *)(param_1 + 0x40)) {
    thunk_FUN_00479b20(*(int *)(param_1 + 0x40));
  }
  *(int *)(param_1 + 0x40) = param_4;
  *(int *)(param_1 + 0x3c) = param_3;
  *(undefined2 *)(param_1 + 0x38) = param_2;
  return;
}


