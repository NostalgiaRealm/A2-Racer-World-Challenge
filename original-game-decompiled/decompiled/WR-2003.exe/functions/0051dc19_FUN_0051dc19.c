
/* ==== FUN_0051dc19 @ 0051dc19 ==== 
 * signature: undefined FUN_0051dc19(void)
 * body: 0051dc19-0051dc71
 */

void __thiscall FUN_0051dc19(UMSFreeThreadProxyFactory *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 uVar3;
  
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  bVar1 = FUN_00538ec0();
  uVar3 = 0;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar3);
  uVar3 = extraout_ECX;
  FUN_0053dbd0(param_2);
  FUN_005049d0(uVar3);
  uVar2 = (uint)bVar1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar2);
  return;
}


