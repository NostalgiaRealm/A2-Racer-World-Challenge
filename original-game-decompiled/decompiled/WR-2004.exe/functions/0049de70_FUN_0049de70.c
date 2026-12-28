
/* ==== FUN_0049de70 @ 0049de70 ==== 
 * signature: undefined FUN_0049de70(void)
 * body: 0049de70-0049de7e
 */

void __fastcall FUN_0049de70(int *param_1)

{
  if (param_1[10] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0049de79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  }
  return;
}


