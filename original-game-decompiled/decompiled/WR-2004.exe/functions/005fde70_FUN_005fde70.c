
/* ==== FUN_005fde70 @ 005fde70 ==== 
 * signature: undefined FUN_005fde70(void)
 * body: 005fde70-005fdea7
 */

undefined4 __fastcall FUN_005fde70(int *param_1)

{
  if (param_1[2] == 3) {
    if ((float)param_1[7] < 0.0 != ((float)param_1[7] == 0.0)) {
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


