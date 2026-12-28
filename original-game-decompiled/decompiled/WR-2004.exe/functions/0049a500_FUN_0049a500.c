
/* ==== FUN_0049a500 @ 0049a500 ==== 
 * signature: undefined FUN_0049a500(void)
 * body: 0049a500-0049a542
 */

undefined4 * __thiscall FUN_0049a500(undefined4 *param_1,float param_2)

{
  FUN_00479d00();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = param_2;
  *param_1 = &PTR_thunk_FUN_00564400_0060c19c;
  if (0.5 < param_2) {
    param_1[0xb] = 0x3f000000;
  }
  return param_1;
}


