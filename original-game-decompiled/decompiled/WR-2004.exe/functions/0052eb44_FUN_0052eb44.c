
/* ==== FUN_0052eb44 @ 0052eb44 ==== 
 * signature: undefined FUN_0052eb44(void)
 * body: 0052eb44-0052ef40
 */

void __fastcall FUN_0052eb44(UMSFreeThreadProxyFactory *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 unaff_EBP;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  byte local_e;
  uint local_d;
  undefined1 uStack_9;
  char local_6;
  char cStack_5;
  undefined2 uStack_4;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined1)((uint)unaff_EBP >> 0x10);
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  local_e = FUN_00534170();
  uVar5 = 1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar5);
  local_6 = '\0';
  local_d = local_d & 0xffffff00;
  uVar5 = 2;
  FUN_00537320(2);
  uVar5 = FUN_00537510(uVar5);
  piVar1 = (int *)FUN_00538160(uVar5);
  iVar2 = *piVar1;
  local_d._1_3_ = (undefined3)iVar2;
  uStack_9 = (undefined1)((uint)iVar2 >> 0x18);
  if (*(int *)(param_1 + 0x16c) != iVar2) {
    *(int *)(param_1 + 0x16c) = iVar2;
    local_6 = '\x01';
  }
  cStack_5 = FUN_0052eaf3(*(undefined4 *)(param_1 + 0x16c));
  piVar1 = (int *)FUN_005375c0(cStack_5);
  (**(code **)(*piVar1 + 0x94))();
  piVar1 = (int *)FUN_00537340(cStack_5 == '\0');
  (**(code **)(*piVar1 + 0x94))();
  if (local_6 == '\0') {
    uVar5 = 2;
    FUN_00537340(2);
    local_14 = FUN_00537510(uVar5);
    if (*(int *)(param_1 + 0x170) != local_14) {
      *(int *)(param_1 + 0x170) = local_14;
      uVar5 = *(undefined4 *)(param_1 + 0x170);
      uVar4 = *(undefined4 *)(param_1 + 0x16c);
      FUN_00534be0(uVar4,uVar5);
      FUN_00537550(uVar4,uVar5);
      local_d = CONCAT31(local_d._1_3_,1);
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x16c);
    FUN_00534be0(uVar5);
    uVar5 = FUN_00537530(uVar5);
    *(undefined4 *)(param_1 + 0x170) = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 0x170);
    FUN_00537340(uVar5);
    FUN_005373b0(uVar5);
    local_d = CONCAT31(local_d._1_3_,1);
  }
  if (local_6 != '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x16c);
    FUN_005340e0(uVar5);
    local_18 = FUN_00535b60(uVar5);
    for (local_1c = 0; (int)local_1c < 4; local_1c = local_1c + 1) {
      iVar2 = ~<>();
      if ((int)local_1c < iVar2) {
        uVar5 = FUN_00537590(local_1c);
        local_20 = uVar5;
        FUN_00538910(uVar5);
        FUN_00533f40(uVar5);
        uVar5 = local_20;
        FUN_00538910(local_20);
        FUN_00533fe0(uVar5);
      }
    }
    uVar4 = 1;
    uVar5 = 0xbf800000;
    FUN_00537340(0xbf800000,1);
    FUN_00469100();
    FUN_005668b0(uVar5,uVar4);
    FUN_00537340();
    FUN_00469100();
    FUN_00566b50();
    FUN_00537340();
    FUN_00469100();
    FUN_00566ed0();
    local_1c = 0;
    while( true ) {
      FUN_0048b790();
      uVar3 = FUN_00533cc0();
      if (uVar3 <= local_1c) break;
      piVar1 = (int *)FUN_0048b790(local_2c,local_1c);
      (**(code **)(*piVar1 + 0xa4))();
      FUN_0048ba30();
      local_1c = local_1c + 1;
    }
    if (cStack_5 == '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x16c);
      FUN_005340e0(uVar5);
      FUN_00535b60(uVar5);
      local_24 = FUN_005b3d30();
      piVar1 = (int *)FUN_0048b790(local_24,1);
      (**(code **)(*piVar1 + 0x9c))();
    }
  }
  if (((local_d & 0xff) != 0) && (cStack_5 == '\0')) {
    uVar5 = *(undefined4 *)(param_1 + 0x16c);
    FUN_005340e0(uVar5);
    local_28 = FUN_00535b60(uVar5);
    iVar2 = ~<>();
    if (*(int *)(param_1 + 0x170) < iVar2) {
      uVar4 = FUN_00535b20(*(undefined4 *)(param_1 + 0x170));
      uVar5 = extraout_ECX;
      FUN_004bf620(param_1 + 0x84);
      FUN_00508950(uVar5,uVar4);
      FUN_00488940(uVar5,uVar4);
    }
  }
  if ((local_6 != '\0') || ((local_d & 0xff) != 0)) {
    uVar4 = 1;
    uVar5 = 0xbf800000;
    FUN_0048b790(0xbf800000,1);
    FUN_005668b0(uVar5,uVar4);
    FUN_0048b790();
    FUN_00566b50();
    FUN_0048b790();
    FUN_00566ed0();
  }
  uVar3 = (uint)local_e;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar3);
  return;
}


