
/* ==== FUN_0040da60 @ 0040da60 ==== 
 * signature: undefined FUN_0040da60(void)
 * body: 0040da60-0040da8b
 */

undefined4 * __thiscall FUN_0040da60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00614664;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  FUN_00550b10();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


