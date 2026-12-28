
/* ==== FUN_0041a6b0 @ 0041a6b0 ==== 
 * signature: undefined FUN_0041a6b0(void)
 * body: 0041a6b0-0041a785
 */

void __fastcall FUN_0041a6b0(int param_1)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = param_1;
  thunk_FUN_00480530();
  FUN_0047ff00();
  FUN_00477bd0(PTR_s_Fake_Menu_Options_0062acd8);
  uVar1 = FUN_004789b0(&local_4,PTR_s_Traffic_0062ace0,*(int *)(param_1 + 0x24) + 0xc);
  FUN_0051ab55(uVar1);
  FUN_00475e70();
  uVar1 = FUN_004789b0(&local_4,PTR_s_Police_0062ace4,*(int *)(param_1 + 0x28) + 0xc);
  FUN_0051ab55(uVar1);
  FUN_00475e70();
  uVar1 = FUN_004789b0(&local_4,PTR_s_Music_0062ace8,*(int *)(param_1 + 0x2c) + 0xc);
  FUN_0051ab55(uVar1);
  FUN_00475e70();
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = FUN_004789b0(&local_4,PTR_s_LogitechWheel_0062acf0,*(int *)(param_1 + 0x30) + 0xc);
    FUN_0051ab55(uVar1);
    FUN_00475e70();
  }
  return;
}


