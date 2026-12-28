
/* ==== FUN_0059d860 @ 0059d860 ==== 
 * signature: undefined FUN_0059d860(void)
 * body: 0059d860-0059d86c
 */

void __fastcall FUN_0059d860(int param_1)

{
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0059d869. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x34) + 0x24))();
    return;
  }
  return;
}


