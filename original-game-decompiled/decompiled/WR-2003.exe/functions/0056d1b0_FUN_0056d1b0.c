
/* ==== FUN_0056d1b0 @ 0056d1b0 ==== 
 * signature: undefined FUN_0056d1b0(void)
 * body: 0056d1b0-0056d1bc
 */

void __fastcall FUN_0056d1b0(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0056d1b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
    return;
  }
  return;
}


