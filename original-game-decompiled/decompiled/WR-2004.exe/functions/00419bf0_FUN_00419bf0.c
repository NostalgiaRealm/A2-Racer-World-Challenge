
/* ==== FUN_00419bf0 @ 00419bf0 ==== 
 * signature: undefined FUN_00419bf0(void)
 * body: 00419bf0-00419d65
 */

void __fastcall FUN_00419bf0(int param_1)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  thunk_FUN_00480530();
  FUN_0047ff00();
  FUN_00477bd0(PTR_s_Fake_Menu_0062acb0);
  FUN_00475e60(param_1 + 0x2c);
  FUN_00475e60(param_1 + 0x40);
  iVar1 = *(int *)(param_1 + 0x4c) + 0xc;
  FUN_00478fb0(local_4 + 6);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x50) + 0xc;
  FUN_00478fb0(PTR_s_Select_Race_0062acb8);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x54) + 0xc;
  FUN_00478fb0(local_8 + 6);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x58) + 0xc;
  FUN_00478fb0(PTR_s_Set_Lap_Count_0062acbc);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x5c) + 0xc;
  FUN_00478fb0(PTR_s_Set_Racer_Count_0062acc0);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x60) + 0xc;
  FUN_00478fb0(PTR_s_Player1_car_0062acc4);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 100) + 0xc;
  FUN_00478fb0(PTR_s_Player2_car_0062acc8);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x68) + 0xc;
  FUN_00478fb0(PTR_s_Opponent1_car_0062accc);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x6c) + 0xc;
  FUN_00478fb0(PTR_s_Opponent2_car_0062acd0);
  FUN_00479020(iVar1);
  iVar1 = *(int *)(param_1 + 0x70) + 0xc;
  FUN_00478fb0(PTR_s_Opponent3_car_0062acd4);
  FUN_00479020(iVar1);
  FUN_00476b90();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


