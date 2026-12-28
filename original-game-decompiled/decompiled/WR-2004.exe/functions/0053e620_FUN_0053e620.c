
/* ==== FUN_0053e620 @ 0053e620 ==== 
 * signature: undefined FUN_0053e620(void)
 * body: 0053e620-0053e631
 */

void __fastcall FUN_0053e620(int *param_1)

{
  if ((char)param_1[0x24] != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0053e62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x44))();
    return;
  }
  return;
}


