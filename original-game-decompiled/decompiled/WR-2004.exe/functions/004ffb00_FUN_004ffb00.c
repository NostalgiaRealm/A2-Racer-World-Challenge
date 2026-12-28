
/* ==== FUN_004ffb00 @ 004ffb00 ==== 
 * signature: undefined FUN_004ffb00(void)
 * body: 004ffb00-004ffb26
 */

void FUN_004ffb00(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    param_1[1] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x004ffb22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  return;
}


