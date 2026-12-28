
/* ==== FUN_0041ab80 @ 0041ab80 ==== 
 * signature: undefined FUN_0041ab80(void)
 * body: 0041ab80-0041ac55
 */

void __fastcall FUN_0041ab80(int param_1)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = param_1;
  thunk_FUN_004825b0();
  FUN_00481f60();
  FUN_00479ef0(PTR_s_Fake_Menu_Options_00638cd8);
  uVar1 = FUN_0047ad10(&local_4,PTR_s_Traffic_00638ce0,*(int *)(param_1 + 0x24) + 0xc);
  FUN_0051f7da(uVar1);
  FUN_004780a0();
  uVar1 = FUN_0047ad10(&local_4,PTR_s_Police_00638ce4,*(int *)(param_1 + 0x28) + 0xc);
  FUN_0051f7da(uVar1);
  FUN_004780a0();
  uVar1 = FUN_0047ad10(&local_4,PTR_s_Music_00638ce8,*(int *)(param_1 + 0x2c) + 0xc);
  FUN_0051f7da(uVar1);
  FUN_004780a0();
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = FUN_0047ad10(&local_4,PTR_s_LogitechWheel_00638cf0,*(int *)(param_1 + 0x30) + 0xc);
    FUN_0051f7da(uVar1);
    FUN_004780a0();
  }
  return;
}


