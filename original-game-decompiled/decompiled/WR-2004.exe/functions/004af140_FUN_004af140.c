
/* ==== FUN_004af140 @ 004af140 ==== 
 * signature: undefined FUN_004af140(void)
 * body: 004af140-004af165
 */

void __thiscall FUN_004af140(int *param_1,int *param_2)

{
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
                    /* WARNING: Could not recover jumptable at 0x004af163. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


