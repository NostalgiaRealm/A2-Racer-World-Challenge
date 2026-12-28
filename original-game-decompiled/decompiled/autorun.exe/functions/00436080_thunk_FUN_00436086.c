
/* ==== thunk_FUN_00436086 @ 00436080 ==== 
 * signature: undefined __register thunk_FUN_00436086(int param_1, int param_2)
 * body: 00436080-00436081
 * thunk to: FUN_00436086
 */

void thunk_FUN_00436086(int param_1,int param_2)

{
  for (; (0 < param_2 && (param_1 != 0)); param_1 = *(int *)(param_1 + 0x58)) {
    param_2 = param_2 + -1;
  }
  return;
}


