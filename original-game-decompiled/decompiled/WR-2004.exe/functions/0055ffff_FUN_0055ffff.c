
/* ==== FUN_0055ffff @ 0055ffff ==== 
 * signature: undefined FUN_0055ffff(void)
 * body: 0055ffff-00560021
 */

undefined4 * __thiscall FUN_0055ffff(undefined4 *param_1,char param_2)

{
  param_1[1] = param_1[1] & 0xffffff80;
  *param_1 = 0;
  if (param_2 != '\0') {
    FUN_005607cb(&param_2,1);
  }
  return param_1;
}


