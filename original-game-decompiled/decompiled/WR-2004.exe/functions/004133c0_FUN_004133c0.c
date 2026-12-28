
/* ==== FUN_004133c0 @ 004133c0 ==== 
 * signature: undefined FUN_004133c0(void)
 * body: 004133c0-004133d1
 */

void __fastcall FUN_004133c0(int param_1)

{
  if (*(char *)((int)*(int **)(param_1 + 0x20) + 0xd) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x004133cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
    return;
  }
  return;
}


