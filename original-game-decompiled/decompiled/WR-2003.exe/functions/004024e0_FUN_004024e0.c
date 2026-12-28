
/* ==== FUN_004024e0 @ 004024e0 ==== 
 * signature: undefined FUN_004024e0(void)
 * body: 004024e0-004024fc
 */

void __thiscall FUN_004024e0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0xbf800000;
  param_1[2] = 0x3f800000;
  *(undefined1 *)(param_1 + 3) = 1;
  return;
}


