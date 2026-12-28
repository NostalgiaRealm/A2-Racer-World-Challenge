
/* ==== FUN_0051de4a @ 0051de4a ==== 
 * signature: undefined FUN_0051de4a(void)
 * body: 0051de4a-0051df65
 */

void __thiscall FUN_0051de4a(UMSFreeThreadProxyFactory *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  UMSBackgroundPoller *pUVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  uint local_1c;
  undefined1 local_18 [20];
  
  if ((0 < *(int *)(param_1 + 0x28)) && (*(int *)(param_1 + 0x28) < 5)) {
    pUVar2 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar5 = 0;
    uVar4 = 0;
    thunk_FUN_004825b0(0,0,pUVar2);
    uVar4 = FUN_005066f0(uVar4);
    FUN_005386c0(uVar4,uVar5,pUVar2);
    thunk_FUN_004825b0();
    iVar3 = FUN_004a1e70();
    if (iVar3 != 0) {
      FUN_00538f80();
      uVar4 = FUN_00538f60();
      thunk_FUN_004825b0(uVar4);
      FUN_004a1e70();
      FUN_00538f20(uVar4);
    }
    puVar6 = local_18;
    uVar4 = param_2;
    FUN_0053d4f0(puVar6,param_2);
    FUN_004a0680(puVar6,uVar4);
    FUN_00538f00(local_20);
    uVar1 = FUN_0053d3d0();
    local_1c = CONCAT31(local_1c._1_3_,uVar1);
    FUN_0053dbb0();
    if ((local_1c & 0xff) != 0) {
      FUN_00538f00(local_24);
      FUN_0053d5f0(param_2);
      FUN_00504860(param_2);
      FUN_0053dbb0();
    }
    thunk_FUN_004825b0();
    iVar3 = FUN_004a1e70();
    if (iVar3 != 0) {
      FUN_00538f80();
      uVar4 = FUN_00538f40();
      thunk_FUN_004825b0(uVar4);
      FUN_004a1e70();
      FUN_00538f20(uVar4);
    }
  }
  return;
}


