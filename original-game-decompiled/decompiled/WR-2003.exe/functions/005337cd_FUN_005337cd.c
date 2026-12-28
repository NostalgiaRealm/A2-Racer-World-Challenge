
/* ==== FUN_005337cd @ 005337cd ==== 
 * signature: undefined FUN_005337cd(void)
 * body: 005337cd-00533bca
 */

void __fastcall FUN_005337cd(UMSFreeThreadProxyFactory *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  byte local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  local_18 = FUN_00538ec0();
  uVar6 = 1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar6);
  local_c = local_c & 0xffffff00;
  local_14 = local_14 & 0xffffff00;
  uVar6 = 2;
  FUN_0053c5c0(2);
  uVar6 = FUN_0053c7d0(uVar6);
  piVar2 = (int *)FUN_0053d3f0(uVar6);
  local_10 = *piVar2;
  if (*(int *)(param_1 + 0x16c) != local_10) {
    *(int *)(param_1 + 0x16c) = local_10;
    local_c = CONCAT31(local_c._1_3_,1);
  }
  uVar1 = FUN_0053377c(*(undefined4 *)(param_1 + 0x16c));
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  piVar2 = (int *)FUN_0053c880(uVar1);
  (**(code **)(*piVar2 + 0x94))();
  piVar2 = (int *)FUN_0053c5e0((local_8 & 0xff) == 0);
  (**(code **)(*piVar2 + 0x94))();
  if ((local_c & 0xff) == 0) {
    uVar6 = 2;
    FUN_0053c5e0(2);
    local_1c = FUN_0053c7d0(uVar6);
    if (*(int *)(param_1 + 0x170) != local_1c) {
      *(int *)(param_1 + 0x170) = local_1c;
      uVar6 = *(undefined4 *)(param_1 + 0x170);
      uVar5 = *(undefined4 *)(param_1 + 0x16c);
      FUN_0053a770(uVar5,uVar6);
      FUN_0053c810(uVar5,uVar6);
      local_14 = CONCAT31(local_14._1_3_,1);
    }
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x16c);
    FUN_0053a770(uVar6);
    uVar6 = FUN_0053c7f0(uVar6);
    *(undefined4 *)(param_1 + 0x170) = uVar6;
    uVar6 = *(undefined4 *)(param_1 + 0x170);
    FUN_0053c5e0(uVar6);
    FUN_0053c650(uVar6);
    local_14 = CONCAT31(local_14._1_3_,1);
  }
  if ((local_c & 0xff) != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x16c);
    FUN_00538e10(uVar6);
    local_20 = FUN_0053aa80(uVar6);
    for (local_24 = 0; (int)local_24 < 4; local_24 = local_24 + 1) {
      iVar3 = ~<>();
      if ((int)local_24 < iVar3) {
        uVar6 = FUN_0053c850(local_24);
        local_28 = uVar6;
        FUN_0053d5f0(uVar6);
        FUN_00538c70(uVar6);
        uVar6 = local_28;
        FUN_0053d5f0(local_28);
        FUN_00538d10(uVar6);
      }
    }
    uVar5 = 1;
    uVar6 = 0xbf800000;
    FUN_0053c5e0(0xbf800000,1);
    FUN_0046ae30();
    FUN_0056bf90(uVar6,uVar5);
    FUN_0053c5e0();
    FUN_0046ae30();
    FUN_0056c210();
    FUN_0053c5e0();
    FUN_0046ae30();
    FUN_0056c5a0();
    local_24 = 0;
    while( true ) {
      FUN_004e1fc0();
      uVar4 = FUN_005389e0();
      if (uVar4 <= local_24) break;
      piVar2 = (int *)FUN_004e1fc0(local_34,local_24);
      (**(code **)(*piVar2 + 0xa4))();
      FUN_004fbcc0();
      local_24 = local_24 + 1;
    }
    if ((local_8 & 0xff) == 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x16c);
      FUN_00538e10(uVar6);
      FUN_0053aa80(uVar6);
      local_2c = FUN_0053aa00();
      piVar2 = (int *)FUN_004e1fc0(local_2c,1);
      (**(code **)(*piVar2 + 0x9c))();
    }
  }
  if (((local_14 & 0xff) != 0) && ((local_8 & 0xff) == 0)) {
    uVar6 = *(undefined4 *)(param_1 + 0x16c);
    FUN_00538e10(uVar6);
    local_30 = FUN_0053aa80(uVar6);
    iVar3 = ~<>();
    if (*(int *)(param_1 + 0x170) < iVar3) {
      uVar5 = FUN_0053aa20(*(undefined4 *)(param_1 + 0x170));
      uVar6 = extraout_ECX;
      FUN_0050fda0(param_1 + 0x84);
      FUN_0053aa40(uVar6,uVar5);
      FUN_0048a9a0(uVar6,uVar5);
    }
  }
  if (((local_c & 0xff) != 0) || ((local_14 & 0xff) != 0)) {
    uVar5 = 1;
    uVar6 = 0xbf800000;
    FUN_004e1fc0(0xbf800000,1);
    FUN_0056bf90(uVar6,uVar5);
    FUN_004e1fc0();
    FUN_0056c210();
    FUN_004e1fc0();
    FUN_0056c5a0();
  }
  uVar4 = (uint)local_18;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar4);
  return;
}


