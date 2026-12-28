
/* ==== FUN_00545a60 @ 00545a60 ==== 
 * signature: undefined FUN_00545a60(void)
 * body: 00545a60-00545ab4
 */

undefined4 * __fastcall FUN_00545a60(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_CheapTrafficVehicle_0063fc74);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0048aba0();
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x55) = 0;
  *(undefined2 *)((int)param_1 + 0x57) = 0;
  *param_1 = &PTR_FUN_00610ca4;
  return param_1;
}


