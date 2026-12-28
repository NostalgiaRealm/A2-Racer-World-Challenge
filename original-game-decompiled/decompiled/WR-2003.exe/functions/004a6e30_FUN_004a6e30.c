
/* ==== FUN_004a6e30 @ 004a6e30 ==== 
 * signature: undefined FUN_004a6e30(void)
 * body: 004a6e30-004a6e7b
 */

undefined4 * __thiscall FUN_004a6e30(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  FUN_00478090(param_2);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_0047b550();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0061835c;
  FUN_0048cd20();
  *(undefined1 *)(param_1 + 0x11) = 1;
  *param_1 = &PTR_FUN_00618758;
  return param_1;
}


