
/* ==== FUN_00515730 @ 00515730 ==== 
 * signature: undefined FUN_00515730(void)
 * body: 00515730-0051578b
 */

undefined4 * __thiscall FUN_00515730(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004a7270(param_2,param_3);
  FUN_004353d0();
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *param_1 = &PTR_FUN_0061ae90;
  param_1[0x49] = 1;
  *(undefined1 *)(param_1 + 0x4b) = 1;
  return param_1;
}


