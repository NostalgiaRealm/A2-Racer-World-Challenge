
/* ==== FUN_00431120 @ 00431120 ==== 
 * signature: undefined FUN_00431120(void)
 * body: 00431120-00431135
 */

void __fastcall FUN_00431120(undefined4 *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1[1] != 0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x00431131. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  return;
}


