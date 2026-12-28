
/* ==== FUN_004dbce0 @ 004dbce0 ==== 
 * signature: undefined FUN_004dbce0(void)
 * body: 004dbce0-004dbcf7
 */

void __thiscall FUN_004dbce0(int *param_1,int *param_2)

{
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
                    /* WARNING: Could not recover jumptable at 0x004dbcf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}


