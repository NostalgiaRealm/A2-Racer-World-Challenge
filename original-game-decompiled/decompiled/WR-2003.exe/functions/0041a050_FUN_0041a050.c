
/* ==== FUN_0041a050 @ 0041a050 ==== 
 * signature: undefined FUN_0041a050(void)
 * body: 0041a050-0041a1c5
 */

void __fastcall FUN_0041a050(int param_1)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  thunk_FUN_004825b0();
  FUN_00481f60();
  FUN_00479ef0(PTR_s_Fake_Menu_00638cb0);
  FUN_00478090(param_1 + 0x2c);
  FUN_00478090(param_1 + 0x40);
  iVar1 = *(int *)(param_1 + 0x4c) + 0xc;
  FUN_0047b310(local_4 + 6);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x50) + 0xc;
  FUN_0047b310(PTR_s_Select_Race_00638cb8);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x54) + 0xc;
  FUN_0047b310(local_8 + 6);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x58) + 0xc;
  FUN_0047b310(PTR_s_Set_Lap_Count_00638cbc);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x5c) + 0xc;
  FUN_0047b310(PTR_s_Set_Racer_Count_00638cc0);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x60) + 0xc;
  FUN_0047b310(PTR_s_Player1_car_00638cc4);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 100) + 0xc;
  FUN_0047b310(PTR_s_Player2_car_00638cc8);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x68) + 0xc;
  FUN_0047b310(PTR_s_Opponent1_car_00638ccc);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x6c) + 0xc;
  FUN_0047b310(PTR_s_Opponent2_car_00638cd0);
  FUN_0047b380(iVar1);
  iVar1 = *(int *)(param_1 + 0x70) + 0xc;
  FUN_0047b310(PTR_s_Opponent3_car_00638cd4);
  FUN_0047b380(iVar1);
  FUN_00478e90();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


