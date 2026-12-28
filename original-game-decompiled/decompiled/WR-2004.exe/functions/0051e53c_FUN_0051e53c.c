
/* ==== FUN_0051e53c @ 0051e53c ==== 
 * signature: undefined FUN_0051e53c(void)
 * body: 0051e53c-0051e968
 */

void FUN_0051e53c(void)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_EAX;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  CAccessibleProxy *local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005340e0();
  FUN_005351c0();
  local_14 = (CAccessibleProxy *)FUN_005351a0();
  FUN_00534be0();
  local_8 = FUN_00534ba0();
  local_c = FUN_00534e80();
  FUN_00506060();
  FUN_00536d40(1);
  uVar1 = FUN_00533ac0();
  FUN_00534c00(uVar1);
  FUN_00537fa0(0);
  FUN_00537810(1);
  uVar1 = FUN_00535180();
  FUN_00535040(uVar1);
  uVar1 = FUN_00535160();
  FUN_00535060(uVar1);
  iVar2 = FUN_00537490();
  FUN_005350a0((float)iVar2);
  FUN_005370e0(0);
  FUN_00535080(0);
  FUN_00534ae0(1);
  FUN_00535000(0);
  FUN_00535020(1);
  local_10 = 0;
  while (iVar2 = Exec(), local_10 < iVar2) {
    local_34 = thunk_FUN_00479a60(0x10);
    if (local_34 == 0) {
      local_50 = 0;
    }
    else {
      local_50 = FUN_00505ec0();
    }
    local_18 = local_50;
    FUN_00535140(local_10);
    uVar1 = FUN_00536620();
    FUN_00536d40(uVar1);
    FUN_00535140(local_10);
    uVar1 = FUN_00533ac0();
    FUN_00534c00(uVar1);
    FUN_00535140(local_10);
    uVar1 = FUN_00537f40();
    FUN_00537fa0(uVar1);
    FUN_005350c0(local_18);
    local_10 = local_10 + 1;
  }
  iVar2 = FUN_00533ac0();
  if (iVar2 == 0) {
    FUN_004bdac0();
    local_20 = 0;
    while (ATL::CAccessibleProxy::~CAccessibleProxy(local_14), local_20 < extraout_EAX) {
      local_38 = FUN_00535100(local_20);
      FUN_005380c0(&local_38);
      local_20 = local_20 + 1;
    }
    FUN_005340e0();
    local_3c = FUN_00536490();
    local_3c = local_3c + 1;
    local_24 = FUN_00538510(&local_3c,0,0xffffffff);
    if (local_24 != -1) {
      FUN_004ddb20(local_24,1);
    }
    FUN_005340e0();
    uVar1 = FUN_00535e10();
    FUN_005340e0(uVar1);
    iVar2 = FUN_00536490();
    FUN_0051dada(3,local_2c,iVar2 + 1,uVar1);
    iVar2 = thunk_FUN_00479a60(0x44);
    if (iVar2 == 0) {
      local_58 = 0;
    }
    else {
      local_58 = FUN_00505f10();
    }
    local_1c = local_58;
    FUN_00536d40(1);
    FUN_005340e0();
    iVar2 = FUN_00536490();
    FUN_00534c00(iVar2 + 1);
    FUN_005340e0();
    uVar1 = FUN_00535e10();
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
    FUN_00534e60(local_1c);
    FUN_00533400();
  }
  else if (iVar2 == 1) {
    iVar2 = thunk_FUN_00479a60(0x44);
    if (iVar2 == 0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_00505f10();
    }
    local_30 = local_5c;
    FUN_00536d40(1);
    FUN_005340e0();
    iVar2 = FUN_00536490();
    FUN_00534c00(iVar2 + 1);
    FUN_005340e0();
    uVar1 = FUN_00535e10();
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
    FUN_00534e60(local_30);
  }
  return;
}


