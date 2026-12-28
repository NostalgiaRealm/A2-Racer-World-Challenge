
/* ==== FUN_0047d060 @ 0047d060 ==== 
 * signature: undefined FUN_0047d060(void)
 * body: 0047d060-0047d094
 */

void FUN_0047d060(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (0 < param_2) {
    do {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3 = param_3 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


