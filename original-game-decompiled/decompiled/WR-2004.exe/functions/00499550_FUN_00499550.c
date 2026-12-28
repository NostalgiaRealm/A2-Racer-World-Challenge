
/* ==== FUN_00499550 @ 00499550 ==== 
 * signature: undefined FUN_00499550(void)
 * body: 00499550-0049956a
 */

void FUN_00499550(int *param_1,int param_2,int param_3)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
  }
  if (param_3 < *param_1) {
    *param_1 = param_3;
  }
  return;
}


