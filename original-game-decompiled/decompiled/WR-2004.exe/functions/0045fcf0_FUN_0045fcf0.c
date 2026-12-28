
/* ==== FUN_0045fcf0 @ 0045fcf0 ==== 
 * signature: undefined FUN_0045fcf0(void)
 * body: 0045fcf0-0045fd14
 */

void __thiscall FUN_0045fcf0(int *param_1,char param_2)

{
  if ((param_2 == '\0') && ((char)param_1[0xc9] != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0045fd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa0))();
    return;
  }
  return;
}


