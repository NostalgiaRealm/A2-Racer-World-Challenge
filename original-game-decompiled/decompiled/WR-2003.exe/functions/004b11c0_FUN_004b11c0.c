
/* ==== FUN_004b11c0 @ 004b11c0 ==== 
 * signature: undefined FUN_004b11c0(void)
 * body: 004b11c0-004b123e
 */

undefined4 * __thiscall FUN_004b11c0(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  FUN_00477f50(&DAT_006633a4);
  param_1[4] = 0x3f800000;
  FUN_00477f50(&DAT_006633a4);
  FUN_00477f50(&DAT_006633a4);
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0x11] = param_2;
  param_1[0x12] = 1;
  param_1[0x13] = 1;
  *param_1 = &PTR_FUN_00618a1c;
  return param_1;
}


