
/* ==== FUN_005a9720 @ 005a9720 ==== 
 * signature: undefined FUN_005a9720(void)
 * body: 005a9720-005a975c
 */

void FUN_005a9720(float param_1,float param_2,float *param_3,float *param_4)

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


