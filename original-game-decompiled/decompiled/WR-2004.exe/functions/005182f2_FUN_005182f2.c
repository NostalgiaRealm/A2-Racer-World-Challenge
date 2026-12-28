
/* ==== FUN_005182f2 @ 005182f2 ==== 
 * signature: undefined FUN_005182f2(void)
 * body: 005182f2-00518354
 */

void __fastcall FUN_005182f2(UMSFreeThreadProxyFactory *param_1)

{
  UMSFreeThreadProxyFactory *pUVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x28) = 1;
  pUVar1 = param_1;
  FUN_00538a60(0);
  FUN_004fff00(pUVar1);
  uVar2 = 1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar2);
  (**(code **)(*(int *)param_1 + 0x30))();
  (**(code **)(*(int *)param_1 + 0x34))();
  uVar2 = 0;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar2);
  return;
}


