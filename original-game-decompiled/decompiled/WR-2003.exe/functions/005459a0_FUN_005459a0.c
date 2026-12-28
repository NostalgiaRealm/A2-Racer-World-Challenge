
/* ==== FUN_005459a0 @ 005459a0 ==== 
 * signature: undefined FUN_005459a0(void)
 * body: 005459a0-005459ed
 */

undefined4 * __thiscall FUN_005459a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00545120(param_2,param_3);
  param_1[0xe] = 2;
  param_1[0xf] = 3;
  param_1[0x10] = 0x44480000;
  param_1[0x11] = 0x42c80000;
  param_1[0x12] = 1;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *param_1 = &PTR_FUN_0061c8e8;
  FUN_005459f0();
  return param_1;
}


