
/* ==== FUN_004c63a0 @ 004c63a0 ==== 
 * signature: undefined FUN_004c63a0(void)
 * body: 004c63a0-004c6406
 */

undefined4 * __fastcall FUN_004c63a0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_SkidMarkType_00636d74);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x14] = 0x3f800000;
  *param_1 = &PTR_FUN_0060d4c8;
  FUN_004a4870(1);
  return param_1;
}


