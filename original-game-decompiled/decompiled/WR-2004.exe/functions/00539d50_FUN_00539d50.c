
/* ==== FUN_00539d50 @ 00539d50 ==== 
 * signature: undefined FUN_00539d50(void)
 * body: 00539d50-00539d8e
 */

undefined4 * __fastcall FUN_00539d50(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(&DAT_0062bde0);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_FUN_006105a0;
  return param_1;
}


