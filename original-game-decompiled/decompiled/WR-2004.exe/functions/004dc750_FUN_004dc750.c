
/* ==== FUN_004dc750 @ 004dc750 ==== 
 * signature: undefined FUN_004dc750(void)
 * body: 004dc750-004dc7c6
 */

undefined4 * __fastcall FUN_004dc750(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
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
  FUN_00475d20(s_Bip01_00637e08);
  FUN_00475d20(s_Steer_006380c0);
  *param_1 = &PTR_FUN_0060da34;
  FUN_004dc8a0();
  return param_1;
}


