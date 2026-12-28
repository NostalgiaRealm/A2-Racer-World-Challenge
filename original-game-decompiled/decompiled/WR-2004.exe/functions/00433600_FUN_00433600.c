
/* ==== FUN_00433600 @ 00433600 ==== 
 * signature: undefined FUN_00433600(void)
 * body: 00433600-00433613
 */

void __fastcall FUN_00433600(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1 != (int *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x0043360e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x18))();
    return;
  }
  return;
}


