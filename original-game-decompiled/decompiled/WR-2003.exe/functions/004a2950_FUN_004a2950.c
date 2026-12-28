
/* ==== FUN_004a2950 @ 004a2950 ==== 
 * signature: undefined FUN_004a2950(void)
 * body: 004a2950-004a2989
 */

undefined4 * __thiscall FUN_004a2950(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  FUN_00478090(param_2);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_0047b550();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_00618390;
  return param_1;
}


