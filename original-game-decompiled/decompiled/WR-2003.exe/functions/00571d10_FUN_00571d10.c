
/* ==== FUN_00571d10 @ 00571d10 ==== 
 * signature: undefined FUN_00571d10(void)
 * body: 00571d10-00571d1f
 */

void __fastcall FUN_00571d10(int param_1)

{
  if (*(int **)(param_1 + 0x1b4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00571d1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0x40))();
    return;
  }
  return;
}


