
/* ==== FUN_004bc000 @ 004bc000 ==== 
 * signature: undefined FUN_004bc000(void)
 * body: 004bc000-004bc01b
 */

void FUN_004bc000(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004bc017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)();
      return;
    }
  }
  return;
}


