
/* ==== FUN_00422250 @ 00422250 ==== 
 * signature: undefined FUN_00422250(void)
 * body: 00422250-00422263
 */

void __fastcall FUN_00422250(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1 != (int *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x0042225e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}


