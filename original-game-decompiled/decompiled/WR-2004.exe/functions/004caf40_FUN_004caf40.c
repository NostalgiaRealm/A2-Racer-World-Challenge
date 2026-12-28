
/* ==== FUN_004caf40 @ 004caf40 ==== 
 * signature: undefined FUN_004caf40(void)
 * body: 004caf40-004caf93
 */

undefined4 * __fastcall FUN_004caf40(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_GraphicVehicle_006372a4);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  param_1[0xd] = 0x47c35000;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  *param_1 = &PTR_FUN_0060d69c;
  return param_1;
}


