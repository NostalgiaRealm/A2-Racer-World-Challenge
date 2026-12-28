
/* ==== FUN_00588a90 @ 00588a90 ==== 
 * signature: undefined FUN_00588a90(void)
 * body: 00588a90-00588a9c
 */

void __fastcall FUN_00588a90(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00588a99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
    return;
  }
  return;
}


