
/* ==== FUN_00512ac0 @ 00512ac0 ==== 
 * signature: undefined FUN_00512ac0(void)
 * body: 00512ac0-00512afe
 */

undefined4 * __fastcall FUN_00512ac0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_Lantern_0063bdac);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_FUN_0060f19c;
  return param_1;
}


