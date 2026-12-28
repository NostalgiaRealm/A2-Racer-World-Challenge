
/* ==== FUN_004e4b50 @ 004e4b50 ==== 
 * signature: undefined FUN_004e4b50(void)
 * body: 004e4b50-004e4b8c
 */

void __thiscall FUN_004e4b50(float *param_1,float param_2)

{
  if (param_2 < 0.0) {
    *param_1 = 0.0;
    return;
  }
  if (1.0 < param_2) {
    *param_1 = 1.0;
    return;
  }
  *param_1 = param_2;
  return;
}


