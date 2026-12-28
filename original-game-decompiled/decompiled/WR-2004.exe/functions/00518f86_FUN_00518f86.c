
/* ==== FUN_00518f86 @ 00518f86 ==== 
 * signature: undefined FUN_00518f86(void)
 * body: 00518f86-00518fde
 */

void __thiscall FUN_00518f86(UMSFreeThreadProxyFactory *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 uVar3;
  
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  bVar1 = FUN_00534170();
  uVar3 = 0;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar3);
  uVar3 = extraout_ECX;
  FUN_00538a60(param_2);
  FUN_004fff00(uVar3);
  uVar2 = (uint)bVar1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar2);
  return;
}


