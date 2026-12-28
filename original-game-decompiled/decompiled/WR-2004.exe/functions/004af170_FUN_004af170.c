
/* ==== FUN_004af170 @ 004af170 ==== 
 * signature: undefined FUN_004af170(void)
 * body: 004af170-004af195
 */

void __thiscall FUN_004af170(int *param_1,int *param_2)

{
  param_1[0xc] = *param_2;
  param_1[0xd] = param_2[1];
  param_1[0xe] = param_2[2];
                    /* WARNING: Could not recover jumptable at 0x004af193. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x24))();
  return;
}


