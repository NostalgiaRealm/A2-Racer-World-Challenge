
/* ==== FUN_0050ada0 @ 0050ada0 ==== 
 * signature: undefined FUN_0050ada0(void)
 * body: 0050ada0-0050ae1c
 */

undefined4 * __fastcall FUN_0050ada0(undefined4 *param_1)

{
  FUN_00477f50(PTR_s_SaveGame_dat_0064941c);
  param_1[2] = DAT_00649420;
  param_1[3] = DAT_00649424;
  param_1[4] = DAT_00649428;
  FUN_0050b430();
  FUN_0050ba00();
  FUN_0050bd40();
  FUN_0050be80();
  FUN_0050c0a0();
  *(undefined1 *)(param_1 + 0x3e) = 1;
  FUN_00477f20();
  FUN_00477f20();
  *param_1 = &PTR_FUN_0061ab5c;
  return param_1;
}


