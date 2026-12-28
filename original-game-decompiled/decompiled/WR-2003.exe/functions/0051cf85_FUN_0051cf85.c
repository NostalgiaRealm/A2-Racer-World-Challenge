
/* ==== FUN_0051cf85 @ 0051cf85 ==== 
 * signature: undefined FUN_0051cf85(void)
 * body: 0051cf85-0051cfe7
 */

void __fastcall FUN_0051cf85(UMSFreeThreadProxyFactory *param_1)

{
  UMSFreeThreadProxyFactory *pUVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x28) = 1;
  pUVar1 = param_1;
  FUN_0053dbd0(0);
  FUN_005049d0(pUVar1);
  uVar2 = 1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar2);
  (**(code **)(*(int *)param_1 + 0x30))();
  (**(code **)(*(int *)param_1 + 0x34))();
  uVar2 = 0;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar2);
  return;
}


