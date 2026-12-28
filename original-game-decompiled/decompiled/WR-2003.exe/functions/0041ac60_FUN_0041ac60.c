
/* ==== FUN_0041ac60 @ 0041ac60 ==== 
 * signature: undefined FUN_0041ac60(void)
 * body: 0041ac60-0041acff
 */

void __fastcall FUN_0041ac60(int param_1)

{
  int iVar1;
  
  thunk_FUN_004825b0();
  FUN_00481f60();
  FUN_00479ef0(PTR_s_Fake_Menu_Options_00638cd8);
  iVar1 = *(int *)(param_1 + 0x24) + 0xc;
  FUN_0047b310(PTR_s_Traffic_00638ce0);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x28) + 0xc;
  FUN_0047b310(PTR_s_Police_00638ce4);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x2c) + 0xc;
  FUN_0047b310(PTR_s_Music_00638ce8);
  FUN_0047b380(iVar1);
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = *(int *)(param_1 + 0x30) + 0xc;
    FUN_0047b310(PTR_s_LogitechWheel_00638cf0);
    FUN_0047b380(iVar1);
  }
  FUN_00478e90();
  return;
}


