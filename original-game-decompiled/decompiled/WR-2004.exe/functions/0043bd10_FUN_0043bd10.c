
/* ==== FUN_0043bd10 @ 0043bd10 ==== 
 * signature: undefined FUN_0043bd10(void)
 * body: 0043bd10-0043bd27
 */

void __thiscall FUN_0043bd10(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_2;
                    /* WARNING: Could not recover jumptable at 0x0043bd25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + -0x78) + 8))();
  return;
}


