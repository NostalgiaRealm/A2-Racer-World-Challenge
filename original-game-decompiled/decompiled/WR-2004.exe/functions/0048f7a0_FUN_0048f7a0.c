
/* ==== FUN_0048f7a0 @ 0048f7a0 ==== 
 * signature: undefined FUN_0048f7a0(void)
 * body: 0048f7a0-0048f7b5
 */

void __fastcall FUN_0048f7a0(int param_1)

{
  undefined4 uStack00000004;
  
  if ((undefined4 *)(param_1 + -4) != (undefined4 *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x0048f7b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(param_1 + -4))();
    return;
  }
  return;
}


