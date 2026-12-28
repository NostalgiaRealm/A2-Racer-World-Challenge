
/* ==== FUN_005a49b0 @ 005a49b0 ==== 
 * signature: undefined FUN_005a49b0(void)
 * body: 005a49b0-005a49bc
 */

void __fastcall FUN_005a49b0(int param_1)

{
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005a49b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x34) + 0x24))();
    return;
  }
  return;
}


