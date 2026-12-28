
/* ==== FUN_00430f10 @ 00430f10 ==== 
 * signature: undefined FUN_00430f10(void)
 * body: 00430f10-00430f26
 */

void __fastcall FUN_00430f10(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1[1] != 0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x00430f21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


