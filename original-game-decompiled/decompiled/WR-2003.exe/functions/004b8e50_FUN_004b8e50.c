
/* ==== FUN_004b8e50 @ 004b8e50 ==== 
 * signature: undefined FUN_004b8e50(void)
 * body: 004b8e50-004b8e5e
 */

undefined4 __fastcall FUN_004b8e50(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004b8e59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
    return uVar1;
  }
  return 0;
}


