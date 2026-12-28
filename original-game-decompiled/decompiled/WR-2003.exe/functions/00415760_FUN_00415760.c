
/* ==== FUN_00415760 @ 00415760 ==== 
 * signature: undefined FUN_00415760(void)
 * body: 00415760-004157e8
 */

undefined4 * __thiscall FUN_00415760(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_AppSubStateGameFinished_0063af68);
  FUN_00504700(&local_4,param_2);
  FUN_004780a0();
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_3;
  param_1[0xf] = 0;
  param_1[0x10] = 0xbf800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x11] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *param_1 = &PTR_FUN_00614d64;
  *(undefined2 *)(param_1 + 9) = 0;
  return param_1;
}


