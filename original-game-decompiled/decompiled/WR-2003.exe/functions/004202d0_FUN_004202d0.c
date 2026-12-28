
/* ==== FUN_004202d0 @ 004202d0 ==== 
 * signature: undefined FUN_004202d0(void)
 * body: 004202d0-004202ee
 */

void __thiscall FUN_004202d0(float *param_1,float param_2)

{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  return;
}


