
/* ==== FUN_004e0b10 @ 004e0b10 ==== 
 * signature: undefined FUN_004e0b10(void)
 * body: 004e0b10-004e0b86
 */

undefined4 * __fastcall FUN_004e0b10(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  FUN_00477f50(s_Bip01_00646230);
  FUN_00477f50(s_Steer_006464f0);
  *param_1 = &PTR_FUN_00619a34;
  FUN_004e0c70();
  return param_1;
}


