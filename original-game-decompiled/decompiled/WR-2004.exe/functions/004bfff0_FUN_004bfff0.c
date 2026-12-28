
/* ==== FUN_004bfff0 @ 004bfff0 ==== 
 * signature: undefined FUN_004bfff0(void)
 * body: 004bfff0-004c0018
 */

void FUN_004bfff0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (0 < param_2) {
    do {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3 = param_3 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


