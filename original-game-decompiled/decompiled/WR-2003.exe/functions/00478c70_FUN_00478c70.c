
/* ==== FUN_00478c70 @ 00478c70 ==== 
 * signature: undefined FUN_00478c70(void)
 * body: 00478c70-00478c95
 */

undefined4 * __thiscall FUN_00478c70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006178b8;
  FUN_00478d60();
  if ((param_2 & 1) != 0) {
    FUN_0047bb80(param_1,0x20);
  }
  return param_1;
}


