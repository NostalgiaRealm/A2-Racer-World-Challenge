
/* ==== FUN_004c3bf0 @ 004c3bf0 ==== 
 * signature: undefined FUN_004c3bf0(void)
 * body: 004c3bf0-004c3c1e
 */

void FUN_004c3bf0(undefined4 *param_1,int param_2,undefined4 *param_3)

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


