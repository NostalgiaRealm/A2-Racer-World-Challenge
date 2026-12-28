
/* ==== FUN_004b5a00 @ 004b5a00 ==== 
 * signature: undefined FUN_004b5a00(void)
 * body: 004b5a00-004b5a0e
 */

undefined4 __fastcall FUN_004b5a00(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004b5a09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
    return uVar1;
  }
  return 0;
}


