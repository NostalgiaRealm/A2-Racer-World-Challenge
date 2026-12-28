
/* ==== FUN_0042fdf0 @ 0042fdf0 ==== 
 * signature: undefined FUN_0042fdf0(void)
 * body: 0042fdf0-0042fe03
 */

void __fastcall FUN_0042fdf0(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1 != (int *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x0042fdfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x14))();
    return;
  }
  return;
}


