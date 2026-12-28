
/* ==== thunk_FUN_00427815 @ 00427810 ==== 
 * signature: bool __register thunk_FUN_00427815(int param_1, int param_2)
 * body: 00427810-00427811
 * thunk to: FUN_00427815
 */

bool thunk_FUN_00427815(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}


