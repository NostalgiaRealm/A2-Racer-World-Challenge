
/* ==== FUN_00410d00 @ 00410d00 ==== 
 * signature: undefined FUN_00410d00(void)
 * body: 00410d00-00410d2a
 */

undefined4 * __thiscall FUN_00410d00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00614690;
  param_1[0x16] = 0;
  FUN_0054feb0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


