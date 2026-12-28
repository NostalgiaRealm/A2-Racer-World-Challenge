
/* ==== FUN_005fddf0 @ 005fddf0 ==== 
 * signature: undefined FUN_005fddf0(void)
 * body: 005fddf0-005fde67
 */

void __thiscall FUN_005fddf0(int *param_1,float param_2)

{
  float fVar1;
  
  if (param_1[2] == 1) {
    param_1[7] = (int)(param_2 * (float)param_1[3] + (float)param_1[7]);
  }
  if (param_1[2] == 3) {
    param_1[7] = (int)((float)param_1[7] - param_2 * (float)param_1[4]);
  }
  fVar1 = (float)param_1[7];
  if ((float)param_1[7] <= 0.0) {
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      param_1[7] = 0;
    }
  }
  else if (1.0 <= fVar1) {
    param_1[2] = 2;
    param_1[7] = 0x3f800000;
  }
                    /* WARNING: Could not recover jumptable at 0x005fde65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}


