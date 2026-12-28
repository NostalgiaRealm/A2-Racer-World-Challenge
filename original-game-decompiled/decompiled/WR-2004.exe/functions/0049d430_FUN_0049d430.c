
/* ==== FUN_0049d430 @ 0049d430 ==== 
 * signature: undefined FUN_0049d430(void)
 * body: 0049d430-0049d44c
 */

void __thiscall FUN_0049d430(int *param_1,int param_2)

{
  if ((*(int *)(param_2 + 0x6c) != 0) && (*(int *)(param_2 + 0x30) == 1)) {
                    /* WARNING: Could not recover jumptable at 0x0049d447. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x24))();
    return;
  }
  return;
}


