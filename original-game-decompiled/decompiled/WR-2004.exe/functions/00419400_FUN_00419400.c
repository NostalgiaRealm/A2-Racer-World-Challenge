
/* ==== FUN_00419400 @ 00419400 ==== 
 * signature: undefined FUN_00419400(void)
 * body: 00419400-004199a6
 */

void __fastcall FUN_00419400(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_1c;
  uint local_18;
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar4 = 0;
  local_4 = 0;
  iVar1 = FUN_00479a60(0x2c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00475d20(PTR_s_Run_Game_0062acb4);
    uVar2 = FUN_0051a8e4(&local_1c);
  }
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  if (iVar1 != 0) {
    FUN_00475e70();
  }
  uVar2 = FUN_0051a4c7(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475d20(PTR_s_Select_Race_0062acb8);
  uVar2 = FUN_0041a1f0(&local_1c);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  uVar2 = FUN_0051a4c7(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475d20(PTR_s_Set_Lap_Count_0062acbc);
  uVar2 = FUN_0051a58d(&local_1c,5,1);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Set_Racer_Count_0062acc0);
  uVar2 = FUN_0051a58d(&local_1c,4,1);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Player1_car_0062acc4);
  iVar1 = FUN_00479a60(0x2c);
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051a8e4(&local_10);
  }
  local_18 = CONCAT31(local_18._1_3_,1);
  thunk_FUN_00480530();
  iVar1 = FUN_0054ee30();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      piVar3 = (int *)FUN_0054f750(&local_c,uVar4);
      iVar1 = *piVar3;
      if (local_c != 0) {
        FUN_00401e10();
      }
      local_8 = *(undefined4 *)(iVar1 + 0x14);
      if (DAT_006560cc == 0) {
        iVar1 = FUN_00479a60(0x18);
        if (iVar1 == 0) {
          DAT_006560cc = 0;
        }
        else {
          DAT_006560cc = FUN_0047a210();
        }
      }
      uVar2 = FUN_00503500();
      uVar2 = FUN_0047a5d0(uVar2);
      FUN_00475e60(uVar2);
      FUN_0051aa33(local_14,local_18);
      local_18 = local_18 & 0xffffff00;
      FUN_00475e70();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_0054ee30();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 0x60) = local_1c;
  uVar2 = local_1c;
  FUN_0051a370(local_1c);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Player2_car_0062acc8);
  iVar1 = FUN_00479a60(0x2c);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051a8e4(&local_18);
  }
  local_10 = CONCAT31(local_10._1_3_,1);
  thunk_FUN_00480530();
  iVar1 = FUN_0054ee30();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      piVar3 = (int *)FUN_0054f750(&local_8,uVar4);
      iVar1 = *piVar3;
      FUN_0041b5d0();
      local_c = *(int *)(iVar1 + 0x14);
      if (DAT_006560cc == 0) {
        iVar1 = FUN_00479a60(0x18);
        if (iVar1 == 0) {
          DAT_006560cc = 0;
        }
        else {
          DAT_006560cc = FUN_0047a210();
        }
      }
      uVar2 = FUN_00503500();
      uVar2 = FUN_0047a5d0(uVar2);
      FUN_00475e60(uVar2);
      FUN_0051aa33(local_14,local_10);
      local_10 = local_10 & 0xffffff00;
      FUN_00475e70();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_0054ee30();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 100) = local_1c;
  uVar2 = local_1c;
  FUN_0051a370(local_1c);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Opponent1_car_0062accc);
  iVar1 = FUN_00479a60(0x2c);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051a8e4(&local_18);
  }
  local_10 = CONCAT31(local_10._1_3_,1);
  thunk_FUN_00480530();
  iVar1 = FUN_0054ee30();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      piVar3 = (int *)FUN_0054f750(&local_8,uVar4);
      iVar1 = *piVar3;
      FUN_0041b5d0();
      local_c = *(int *)(iVar1 + 0x14);
      if (DAT_006560cc == 0) {
        iVar1 = FUN_00479a60(0x18);
        if (iVar1 == 0) {
          DAT_006560cc = 0;
        }
        else {
          DAT_006560cc = FUN_0047a210();
        }
      }
      uVar2 = FUN_00503500();
      uVar2 = FUN_0047a5d0(uVar2);
      FUN_00475e60(uVar2);
      FUN_0051aa33(local_14,local_10);
      local_10 = local_10 & 0xffffff00;
      FUN_00475e70();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_0054ee30();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 0x68) = local_1c;
  uVar2 = local_1c;
  FUN_0051a370(local_1c);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Opponent2_car_0062acd0);
  iVar1 = FUN_00479a60(0x2c);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051a8e4(&local_18);
  }
  local_10 = CONCAT31(local_10._1_3_,1);
  thunk_FUN_00480530();
  iVar1 = FUN_0054ee30();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      FUN_0054f750(&local_8,uVar4);
      FUN_0041b5d0();
      uVar2 = FUN_00503500();
      FUN_004199b0(uVar2);
      uVar2 = FUN_0047a5d0(uVar2);
      FUN_00475e60(uVar2);
      FUN_0051aa33(local_14,local_10);
      local_10 = local_10 & 0xffffff00;
      FUN_00475e70();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_0054ee30();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 0x6c) = local_1c;
  uVar2 = local_1c;
  FUN_0051a370(local_1c);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  FUN_00475d20(PTR_s_Opponent3_car_0062acd4);
  uVar2 = FUN_0041a340(&local_10);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  FUN_0051a370(uVar2);
  FUN_0051ad1c(uVar2);
  FUN_00475e70();
  return;
}


