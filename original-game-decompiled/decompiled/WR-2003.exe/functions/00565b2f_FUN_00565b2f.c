
/* ==== FUN_00565b2f @ 00565b2f ==== 
 * signature: undefined FUN_00565b2f(void)
 * body: 00565b2f-00565b51
 */

undefined4 * __thiscall FUN_00565b2f(undefined4 *param_1,char param_2)

{
  param_1[1] = param_1[1] & 0xffffff80;
  *param_1 = 0;
  if (param_2 != '\0') {
    FUN_005662fb(&param_2,1);
  }
  return param_1;
}


