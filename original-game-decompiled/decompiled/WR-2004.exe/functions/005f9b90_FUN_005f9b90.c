
/* ==== FUN_005f9b90 @ 005f9b90 ==== 
 * signature: undefined FUN_005f9b90(void)
 * body: 005f9b90-005f9bca
 */

void FUN_005f9b90(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (0 < param_2) {
    do {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3 = param_3 + 6;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


