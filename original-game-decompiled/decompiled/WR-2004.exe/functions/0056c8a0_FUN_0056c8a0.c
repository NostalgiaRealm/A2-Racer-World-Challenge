
/* ==== FUN_0056c8a0 @ 0056c8a0 ==== 
 * signature: undefined FUN_0056c8a0(void)
 * body: 0056c8a0-0056c8af
 */

void __fastcall FUN_0056c8a0(int param_1)

{
  if (*(int **)(param_1 + 0x1b4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0056c8ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0x40))();
    return;
  }
  return;
}


