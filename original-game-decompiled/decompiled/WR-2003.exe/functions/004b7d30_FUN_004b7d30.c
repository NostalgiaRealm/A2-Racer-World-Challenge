
/* ==== FUN_004b7d30 @ 004b7d30 ==== 
 * signature: undefined FUN_004b7d30(void)
 * body: 004b7d30-004b7d68
 */

void FUN_004b7d30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (0 < param_2) {
    do {
      *param_3 = *param_1;
      FUN_004780e0(param_1 + 1);
      param_3 = param_3 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


