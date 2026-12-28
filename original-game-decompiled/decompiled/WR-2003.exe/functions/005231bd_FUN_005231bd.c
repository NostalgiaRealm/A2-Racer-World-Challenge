
/* ==== FUN_005231bd @ 005231bd ==== 
 * signature: undefined FUN_005231bd(void)
 * body: 005231bd-005235e9
 */

void FUN_005231bd(void)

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
  
  FUN_00538e10();
  FUN_00539f30();
  local_14 = (CAccessibleProxy *)FUN_00539f10();
  FUN_0053bd70();
  local_8 = FUN_00539910();
  local_c = FUN_00539c50();
  FUN_0050ac80();
  FUN_00539ad0(1);
  uVar1 = FUN_00538740();
  FUN_00539af0(uVar1);
  FUN_00539b10(0);
  FUN_00539b30(1);
  uVar1 = FUN_00539ef0();
  FUN_00539db0(uVar1);
  uVar1 = FUN_00539ed0();
  FUN_00539dd0(uVar1);
  iVar2 = FUN_00538c00();
  FUN_00539e10((float)iVar2);
  FUN_00539df0(0);
  FUN_0053c790(0);
  FUN_00539890(1);
  FUN_00539b50(0);
  FUN_00539b70(1);
  local_10 = 0;
  while (iVar2 = Exec(), local_10 < iVar2) {
    local_34 = FUN_00423d90(0x10);
    if (local_34 == 0) {
      local_50 = 0;
    }
    else {
      local_50 = FUN_0050aae0();
    }
    local_18 = local_50;
    FUN_00539eb0(local_10);
    uVar1 = FUN_0053a400();
    FUN_00539ad0(uVar1);
    FUN_00539eb0(local_10);
    uVar1 = FUN_00538740();
    FUN_00539af0(uVar1);
    FUN_00539eb0(local_10);
    uVar1 = FUN_0053d870();
    FUN_00539b10(uVar1);
    FUN_00539e30(local_18);
    local_10 = local_10 + 1;
  }
  iVar2 = FUN_00538740();
  if (iVar2 == 0) {
    FUN_004dcef0();
    local_20 = 0;
    while (ATL::CAccessibleProxy::~CAccessibleProxy(local_14), local_20 < extraout_EAX) {
      local_38 = FUN_00539e70(local_20);
      FUN_0053d330(&local_38);
      local_20 = local_20 + 1;
    }
    FUN_00538e10();
    local_3c = FUN_0053b500();
    local_3c = local_3c + 1;
    local_24 = FUN_0053d8d0(&local_3c,0,0xffffffff);
    if (local_24 != -1) {
      FUN_0047b740(local_24,1);
    }
    FUN_00538e10();
    uVar1 = FUN_0053b520();
    FUN_00538e10(uVar1);
    iVar2 = FUN_0053b500();
    FUN_0052275b(3,local_2c,iVar2 + 1,uVar1);
    iVar2 = FUN_00423d90(0x44);
    if (iVar2 == 0) {
      local_58 = 0;
    }
    else {
      local_58 = FUN_0050ab30();
    }
    local_1c = local_58;
    FUN_00539ad0(1);
    FUN_00538e10();
    iVar2 = FUN_0053b500();
    FUN_00539af0(iVar2 + 1);
    FUN_00538e10();
    uVar1 = FUN_0053b520();
    FUN_00539b10(uVar1);
    uVar1 = FUN_00539c70(0);
    FUN_00539b30(uVar1);
    FUN_00539890(0);
    FUN_00539b50(1);
    FUN_00539b70(0);
    FUN_00539b90(3);
    FUN_00539bb0(0);
    FUN_00539bd0(0);
    FUN_00539bf0(0);
    FUN_00539c10(0);
    FUN_00539c30(local_1c);
    FUN_005394f0();
  }
  else if (iVar2 == 1) {
    iVar2 = FUN_00423d90(0x44);
    if (iVar2 == 0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_0050ab30();
    }
    local_30 = local_5c;
    FUN_00539ad0(1);
    FUN_00538e10();
    iVar2 = FUN_0053b500();
    FUN_00539af0(iVar2 + 1);
    FUN_00538e10();
    uVar1 = FUN_0053b520();
    FUN_00539b10(uVar1);
    uVar1 = FUN_00539c70(0);
    FUN_00539b30(uVar1);
    FUN_00539890(0);
    FUN_00539b50(1);
    FUN_00539b70(1);
    FUN_00539b90(3);
    FUN_00539bb0(0);
    FUN_00539bd0(0);
    FUN_00539bf0(0);
    FUN_00539c10(0);
    FUN_00539c30(local_30);
  }
  return;
}


