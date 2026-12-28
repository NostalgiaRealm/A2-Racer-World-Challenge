
/* ==== FUN_00506180 @ 00506180 ==== 
 * signature: undefined FUN_00506180(void)
 * body: 00506180-005061fc
 */

undefined4 * __fastcall FUN_00506180(undefined4 *param_1)

{
  FUN_00475d20(PTR_s_SaveGame_dat_0063af7c);
  param_1[2] = DAT_0063af80;
  param_1[3] = DAT_0063af84;
  param_1[4] = DAT_0063af88;
  FUN_00506810();
  FUN_00506dc0();
  FUN_005070e0();
  FUN_00507220();
  FUN_00507440();
  *(undefined1 *)(param_1 + 0x3e) = 1;
  FUN_00475cf0();
  FUN_00475cf0();
  *param_1 = &PTR_FUN_0060eb84;
  return param_1;
}


