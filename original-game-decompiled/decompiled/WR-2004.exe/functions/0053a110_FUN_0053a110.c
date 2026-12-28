
/* ==== FUN_0053a110 @ 0053a110 ==== 
 * signature: undefined FUN_0053a110(void)
 * body: 0053a110-0053a14e
 */

undefined4 * __fastcall FUN_0053a110(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_PlayerStart_0062bd80);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_FUN_006105dc;
  return param_1;
}


