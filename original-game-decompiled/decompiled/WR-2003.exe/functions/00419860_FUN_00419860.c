
/* ==== FUN_00419860 @ 00419860 ==== 
 * signature: undefined FUN_00419860(void)
 * body: 00419860-00419e06
 */

void __fastcall FUN_00419860(int param_1)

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
  iVar1 = FUN_0047bbc0(0x2c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(PTR_s_Run_Game_00638cb4);
    uVar2 = FUN_0051f567(&local_1c);
  }
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  uVar2 = FUN_0051f14a(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_00477f50(PTR_s_Select_Race_00638cb8);
  uVar2 = FUN_0041a690(&local_1c);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  uVar2 = FUN_0051f14a(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_00477f50(PTR_s_Set_Lap_Count_00638cbc);
  uVar2 = FUN_0051f210(&local_1c,5,1);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Set_Racer_Count_00638cc0);
  uVar2 = FUN_0051f210(&local_1c,4,1);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Player1_car_00638cc4);
  iVar1 = FUN_0047bbc0(0x2c);
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051f567(&local_10);
  }
  local_18 = CONCAT31(local_18._1_3_,1);
  thunk_FUN_004825b0();
  iVar1 = FUN_00554760();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      piVar3 = (int *)FUN_005550e0(&local_c,uVar4);
      iVar1 = *piVar3;
      if (local_c != 0) {
        FUN_00401e50();
      }
      local_8 = *(undefined4 *)(iVar1 + 0x14);
      if (DAT_00664600 == 0) {
        iVar1 = FUN_0047bbc0(0x18);
        if (iVar1 == 0) {
          DAT_00664600 = 0;
        }
        else {
          DAT_00664600 = FUN_0047c360();
        }
      }
      uVar2 = FUN_00554690();
      uVar2 = FUN_0047c750(uVar2);
      FUN_00478090(uVar2);
      FUN_0051f6b6(local_14,local_18);
      local_18 = local_18 & 0xffffff00;
      FUN_004780a0();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_00554760();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 0x60) = local_1c;
  uVar2 = local_1c;
  FUN_0051eff3(local_1c);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Player2_car_00638cc8);
  iVar1 = FUN_0047bbc0(0x2c);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051f567(&local_18);
  }
  local_10 = CONCAT31(local_10._1_3_,1);
  thunk_FUN_004825b0();
  iVar1 = FUN_00554760();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      piVar3 = (int *)FUN_005550e0(&local_8,uVar4);
      iVar1 = *piVar3;
      FUN_0041bad0();
      local_c = *(int *)(iVar1 + 0x14);
      if (DAT_00664600 == 0) {
        iVar1 = FUN_0047bbc0(0x18);
        if (iVar1 == 0) {
          DAT_00664600 = 0;
        }
        else {
          DAT_00664600 = FUN_0047c360();
        }
      }
      uVar2 = FUN_00554690();
      uVar2 = FUN_0047c750(uVar2);
      FUN_00478090(uVar2);
      FUN_0051f6b6(local_14,local_10);
      local_10 = local_10 & 0xffffff00;
      FUN_004780a0();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_00554760();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 100) = local_1c;
  uVar2 = local_1c;
  FUN_0051eff3(local_1c);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Opponent1_car_00638ccc);
  iVar1 = FUN_0047bbc0(0x2c);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051f567(&local_18);
  }
  local_10 = CONCAT31(local_10._1_3_,1);
  thunk_FUN_004825b0();
  iVar1 = FUN_00554760();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      piVar3 = (int *)FUN_005550e0(&local_8,uVar4);
      iVar1 = *piVar3;
      FUN_0041bad0();
      local_c = *(int *)(iVar1 + 0x14);
      if (DAT_00664600 == 0) {
        iVar1 = FUN_0047bbc0(0x18);
        if (iVar1 == 0) {
          DAT_00664600 = 0;
        }
        else {
          DAT_00664600 = FUN_0047c360();
        }
      }
      uVar2 = FUN_00554690();
      uVar2 = FUN_0047c750(uVar2);
      FUN_00478090(uVar2);
      FUN_0051f6b6(local_14,local_10);
      local_10 = local_10 & 0xffffff00;
      FUN_004780a0();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_00554760();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 0x68) = local_1c;
  uVar2 = local_1c;
  FUN_0051eff3(local_1c);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Opponent2_car_00638cd0);
  iVar1 = FUN_0047bbc0(0x2c);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0051f567(&local_18);
  }
  local_10 = CONCAT31(local_10._1_3_,1);
  thunk_FUN_004825b0();
  iVar1 = FUN_00554760();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      FUN_005550e0(&local_8,uVar4);
      FUN_0041bad0();
      uVar2 = FUN_00554690();
      FUN_00419e10(uVar2);
      uVar2 = FUN_0047c750(uVar2);
      FUN_00478090(uVar2);
      FUN_0051f6b6(local_14,local_10);
      local_10 = local_10 & 0xffffff00;
      FUN_004780a0();
      uVar4 = uVar4 + 1;
      iVar1 = FUN_00554760();
    } while (uVar4 < *(ushort *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 0x6c) = local_1c;
  uVar2 = local_1c;
  FUN_0051eff3(local_1c);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  FUN_00477f50(PTR_s_Opponent3_car_00638cd4);
  uVar2 = FUN_0041a800(&local_10);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  FUN_0051eff3(uVar2);
  FUN_0051f9a1(uVar2);
  FUN_004780a0();
  return;
}


