
/* ==== FUN_0041a790 @ 0041a790 ==== 
 * signature: undefined FUN_0041a790(void)
 * body: 0041a790-0041a82e
 */

void __fastcall FUN_0041a790(int param_1)

{
  int iVar1;
  
  thunk_FUN_00480530();
  FUN_0047ff00();
  FUN_00477bd0(PTR_s_Fake_Menu_Options_0062acd8);
  iVar1 = *(int *)(param_1 + 0x24) + 0xc;
  FUN_00478fb0(PTR_s_Traffic_0062ace0);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x28) + 0xc;
  FUN_00478fb0(PTR_s_Police_0062ace4);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x2c) + 0xc;
  FUN_00478fb0(PTR_s_Music_0062ace8);
  FUN_00479020(iVar1);
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = *(int *)(param_1 + 0x30) + 0xc;
    FUN_00478fb0(PTR_s_LogitechWheel_0062acf0);
    FUN_00479020(iVar1);
  }
  FUN_00476b90();
  return;
}


