
/* ==== FUN_005a26c0 @ 005a26c0 ==== 
 * signature: undefined FUN_005a26c0(void)
 * body: 005a26c0-005a26fc
 */

void FUN_005a26c0(float param_1,float param_2,float *param_3,float *param_4)

{
  if (param_1 <= param_2) {
    *param_3 = param_1;
    *param_4 = param_2;
    return;
  }
  *param_3 = param_2;
  *param_4 = param_1;
  return;
}


