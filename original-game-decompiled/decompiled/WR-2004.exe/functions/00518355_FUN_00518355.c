
/* ==== FUN_00518355 @ 00518355 ==== 
 * signature: undefined FUN_00518355(void)
 * body: 00518355-005183b7
 */

void __fastcall FUN_00518355(UMSFreeThreadProxyFactory *param_1)

{
  UMSFreeThreadProxyFactory *pUVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x28) = 2;
  pUVar1 = param_1;
  FUN_00538a60(0);
  FUN_004fff00(pUVar1);
  uVar2 = 1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar2);
  (**(code **)(*(int *)param_1 + 0x38))();
  (**(code **)(*(int *)param_1 + 0x3c))();
  uVar2 = 0;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar2);
  return;
}


