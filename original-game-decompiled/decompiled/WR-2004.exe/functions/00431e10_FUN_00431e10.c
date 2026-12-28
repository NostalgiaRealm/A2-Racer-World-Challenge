
/* ==== FUN_00431e10 @ 00431e10 ==== 
 * signature: undefined FUN_00431e10(void)
 * body: 00431e10-00431e26
 */

void __fastcall FUN_00431e10(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1[1] != 0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x00431e21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}


