
/* ==== FUN_004b7cb0 @ 004b7cb0 ==== 
 * signature: undefined FUN_004b7cb0(void)
 * body: 004b7cb0-004b7cd2
 */

void FUN_004b7cb0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (0 < param_2) {
    do {
      *param_3 = *param_1;
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


