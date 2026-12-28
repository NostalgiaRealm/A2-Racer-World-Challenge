
/* ==== FUN_005c84d0 @ 005c84d0 ==== 
 * signature: undefined FUN_005c84d0(void)
 * body: 005c84d0-005c8532
 */

void __thiscall FUN_005c84d0(int *param_1,float param_2)

{
  if (0.0 < (float)param_1[0x4f]) {
    param_1[0x4f] = (int)((float)param_1[0x4f] - param_2);
  }
  if (0.0 < (float)param_1[0x4e]) {
    param_2 = (float)param_1[0x4e] - param_2;
    param_1[0x4e] = (int)param_2;
    if (!NAN(param_2) && param_2 < 0.0 != (param_2 == 0.0)) {
                    /* WARNING: Could not recover jumptable at 0x005c852d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x58))();
      return;
    }
  }
  return;
}


