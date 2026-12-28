
/* ==== FUN_004e9100 @ 004e9100 ==== 
 * signature: undefined FUN_004e9100(void)
 * body: 004e9100-004e913c
 */

void __thiscall FUN_004e9100(float *param_1,float param_2)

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


