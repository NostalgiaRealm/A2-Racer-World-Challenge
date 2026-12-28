
/* ==== FUN_0050ae97 @ 0050ae97 ==== 
 * signature: undefined FUN_0050ae97(void)
 * body: 0050ae97-0050ae9f
 */

void __fastcall FUN_0050ae97(int param_1,int param_2)

{
  int unaff_ESI;
  
  **(undefined4 **)(unaff_ESI + param_2 * 4) = 0xfffe59e9;
                    /* WARNING: Could not recover jumptable at 0x0050ad9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_s_SaveGame_dat_0064941c + param_1))();
  return;
}


