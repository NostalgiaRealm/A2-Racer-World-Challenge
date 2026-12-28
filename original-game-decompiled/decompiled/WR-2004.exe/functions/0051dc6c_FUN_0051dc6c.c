
/* ==== FUN_0051dc6c @ 0051dc6c ==== 
 * signature: undefined FUN_0051dc6c(void)
 * body: 0051dc6c-0051e523
 */

void FUN_0051dc6c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined1 local_4c [32];
  undefined1 *local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00534be0();
  local_c = FUN_00534fe0();
  FUN_00534be0();
  local_8 = FUN_00534ba0();
  local_10 = FUN_00534e80();
  FUN_00506060();
  local_14 = 0;
  uVar1 = FUN_00537490();
  switch(uVar1) {
  case 0:
    local_14 = 2;
    break;
  case 1:
    local_14 = 4;
    break;
  case 2:
    local_14 = 6;
    break;
  case 3:
    local_14 = 8;
    break;
  case 4:
    local_14 = 8;
    break;
  case 5:
    local_14 = 8;
  }
  FUN_00536d40(0);
  uVar1 = FUN_00533ac0();
  FUN_00534c00(uVar1);
  uVar1 = FUN_00536620();
  FUN_00537fa0(uVar1);
  uVar1 = FUN_00534f20();
  FUN_00537810(uVar1);
  uVar1 = FUN_00534f60();
  FUN_00535040(uVar1);
  uVar1 = FUN_00534f80();
  FUN_00535060(uVar1);
  FUN_005370e0(0);
  FUN_00535080(0);
  uVar1 = FUN_00534f40();
  FUN_00534ae0(uVar1);
  uVar1 = FUN_00534fa0();
  FUN_00535000(uVar1);
  uVar1 = FUN_00534fc0();
  FUN_00535020(uVar1);
  local_64 = thunk_FUN_00479a60(0x10);
  if (local_64 == 0) {
    local_e0 = 0;
  }
  else {
    local_e0 = FUN_00505ec0();
  }
  local_18 = local_e0;
  iVar2 = FUN_00537f40();
  FUN_00536d40(iVar2 + 1);
  uVar1 = FUN_00534ec0();
  FUN_00534c00(uVar1);
  FUN_00537fa0(local_14);
  FUN_005350c0(local_18);
  FUN_00475cf0();
  puVar4 = local_20;
  puVar3 = &local_1c;
  uVar1 = FUN_00536620(puVar3,puVar4);
  FUN_00534be0(uVar1);
  FUN_00534010();
  FUN_005070c0(uVar1,puVar3,puVar4);
  FUN_005350a0(local_1c);
  iVar2 = FUN_00536620();
  if (iVar2 == 0) {
    iVar2 = FUN_00533ac0();
    if (iVar2 == 0) {
      local_54 = 4;
      FUN_00401000(local_4c,8,4,FUN_004bdac0);
      local_68 = 1;
      FUN_005380c0(&local_68);
      local_6c = 4;
      FUN_005380c0(&local_6c);
      local_70 = 7;
      FUN_005380c0(&local_70);
      local_74 = 8;
      FUN_005380c0(&local_74);
      local_78 = 10;
      FUN_005380c0(&local_78);
      local_7c = 0xb;
      FUN_005380c0(&local_7c);
      local_80 = 0x13;
      FUN_005380c0(&local_80);
      local_84 = 5;
      FUN_005380c0(&local_84);
      local_88 = 9;
      FUN_005380c0(&local_88);
      local_8c = 0xd;
      FUN_005380c0(&local_8c);
      local_90 = 0xe;
      FUN_005380c0(&local_90);
      local_94 = 0x10;
      FUN_005380c0(&local_94);
      local_98 = 0x11;
      FUN_005380c0(&local_98);
      local_9c = 0x12;
      FUN_005380c0(&local_9c);
      local_a0 = 0x14;
      FUN_005380c0(&local_a0);
      local_a4 = 2;
      FUN_005380c0(&local_a4);
      local_a8 = 3;
      FUN_005380c0(&local_a8);
      local_ac = 6;
      FUN_005380c0(&local_ac);
      local_b0 = 0xc;
      FUN_005380c0(&local_b0);
      local_b4 = 0xf;
      FUN_005380c0(&local_b4);
      local_b8 = 0x15;
      FUN_005380c0(&local_b8);
      local_bc = 0x16;
      FUN_005380c0(&local_bc);
      local_c0 = 0x17;
      FUN_005380c0(&local_c0);
      local_c4 = 0x18;
      FUN_005380c0(&local_c4);
      local_2c = (undefined1 *)0x0;
      local_50 = FUN_00534ee0(0);
      local_50 = local_50 + 1;
      for (local_28 = 0; local_28 < 4; local_28 = local_28 + 1) {
        local_58 = FUN_00538510(&local_50,0,0xffffffff);
        if (local_58 != -1) {
          local_2c = local_4c + local_28 * 8;
          FUN_004ddb20(local_58,1);
          break;
        }
      }
      FUN_0051dada(3,local_2c,0xffffffff,0xffffffff);
      iVar2 = thunk_FUN_00479a60(0x44);
      if (iVar2 == 0) {
        local_e8 = 0;
      }
      else {
        local_e8 = FUN_00505f10();
      }
      local_24 = local_e8;
      FUN_00536d40(1);
      iVar2 = FUN_00534ee0(0);
      FUN_00534c00(iVar2 + 1);
      uVar1 = FUN_00534f00(0);
      FUN_00537fa0(uVar1);
      uVar1 = FUN_00534ea0(0);
      FUN_00537810(uVar1);
      FUN_00534ae0(0);
      FUN_00535000(1);
      FUN_00535020(0);
      FUN_00534de0(3);
      FUN_00534e00(0);
      FUN_00534e20(0);
      FUN_00534e40(0);
      FUN_00535a60(0);
      FUN_00534e60(local_24);
      FUN_00401050(local_4c,8,4,FUN_00533400);
    }
    else if (iVar2 == 1) {
      iVar2 = thunk_FUN_00479a60(0x44);
      if (iVar2 == 0) {
        local_ec = 0;
      }
      else {
        local_ec = FUN_00505f10();
      }
      local_5c = local_ec;
      FUN_00536d40(1);
      iVar2 = FUN_00534ee0(0);
      FUN_00534c00(iVar2 + 1);
      uVar1 = FUN_00534f00(0);
      FUN_00537fa0(uVar1);
      uVar1 = FUN_00534ea0(0);
      FUN_00537810(uVar1);
      FUN_00534ae0(0);
      FUN_00535000(1);
      FUN_00535020(1);
      FUN_00534de0(3);
      FUN_00534e00(0);
      FUN_00534e20(0);
      FUN_00534e40(0);
      FUN_00535a60(0);
      FUN_00534e60(local_5c);
    }
  }
  else {
    FUN_00534c00(2);
    iVar2 = thunk_FUN_00479a60(0x44);
    if (iVar2 == 0) {
      local_f0 = 0;
    }
    else {
      local_f0 = FUN_00505f10();
    }
    local_60 = local_f0;
    FUN_00536d40(1);
    iVar2 = FUN_00534ee0(0);
    FUN_00534c00(iVar2 + 1);
    uVar1 = FUN_00534f00(0);
    FUN_00537fa0(uVar1);
    uVar1 = FUN_00534ea0(0);
    FUN_00537810(uVar1);
    FUN_00534ae0(0);
    FUN_00535000(1);
    FUN_00535020(2);
    FUN_00534de0(0);
    FUN_00534e00(0);
    FUN_00534e20(0);
    FUN_00534e40(0);
    FUN_00535a60(0);
    FUN_00534e60(local_60);
    iVar2 = thunk_FUN_00479a60(0x44);
    if (iVar2 == 0) {
      local_f4 = 0;
    }
    else {
      local_f4 = FUN_00505f10();
    }
    local_60 = local_f4;
    FUN_00536d40(2);
    iVar2 = FUN_00534ee0(1);
    FUN_00534c00(iVar2 + 1);
    uVar1 = FUN_00534f00(1);
    FUN_00537fa0(uVar1);
    uVar1 = FUN_00534ea0(1);
    FUN_00537810(uVar1);
    FUN_00534ae0(0);
    FUN_00535000(1);
    FUN_00535020(2);
    FUN_00534de0(1);
    FUN_00534e00(0);
    FUN_00534e20(0);
    FUN_00534e40(0);
    FUN_00535a60(0);
    FUN_00534e60(local_60);
  }
  FUN_00475e70();
  return;
}


