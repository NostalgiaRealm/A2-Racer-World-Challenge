
/* ==== FUN_0057c3f0 @ 0057c3f0 ==== 
 * signature: undefined FUN_0057c3f0(void)
 * body: 0057c3f0-0057c420
 */

void __thiscall FUN_0057c3f0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0057a700(param_2);
  uVar1 = thunk_FUN_00479a60(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar1,*(undefined2 *)(param_1 + 8));
  return;
}


