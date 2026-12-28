
/* ==== FUN_0053e600 @ 0053e600 ==== 
 * signature: undefined FUN_0053e600(void)
 * body: 0053e600-0053e611
 */

void __fastcall FUN_0053e600(int *param_1)

{
  if (*(char *)((int)param_1 + 0x91) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0053e60c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x48))();
    return;
  }
  return;
}


