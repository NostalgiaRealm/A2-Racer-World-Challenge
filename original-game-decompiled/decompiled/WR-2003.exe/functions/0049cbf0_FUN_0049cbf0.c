
/* ==== FUN_0049cbf0 @ 0049cbf0 ==== 
 * signature: undefined FUN_0049cbf0(void)
 * body: 0049cbf0-0049cc32
 */

undefined4 * __thiscall FUN_0049cbf0(undefined4 *param_1,float param_2)

{
  FUN_0047be70();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = param_2;
  *param_1 = &PTR_thunk_FUN_00569c00_006181c8;
  if (0.5 < param_2) {
    param_1[0xb] = 0x3f000000;
  }
  return param_1;
}


