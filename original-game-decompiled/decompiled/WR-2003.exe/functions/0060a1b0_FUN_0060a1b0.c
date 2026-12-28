
/* ==== FUN_0060a1b0 @ 0060a1b0 ==== 
 * signature: undefined FUN_0060a1b0(void)
 * body: 0060a1b0-0060a1e7
 */

undefined4 __fastcall FUN_0060a1b0(int *param_1)

{
  if (param_1[2] == 3) {
    if ((float)param_1[7] <= 0.0) {
      param_1[0xc] = 0;
      param_1[0xb] = 0;
      param_1[2] = 0;
      param_1[7] = 0;
      (**(code **)(*param_1 + 0xc))();
      return 1;
    }
  }
  param_1[2] = 3;
  return 0;
}


