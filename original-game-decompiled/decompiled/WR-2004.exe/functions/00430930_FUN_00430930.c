
/* ==== FUN_00430930 @ 00430930 ==== 
 * signature: undefined FUN_00430930(void)
 * body: 00430930-00430946
 */

void __fastcall FUN_00430930(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1[1] != 0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x00430941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x18))();
    return;
  }
  return;
}


