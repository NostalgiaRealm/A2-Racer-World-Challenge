
/* ==== FUN_00534bf2 @ 00534bf2 ==== 
 * signature: undefined FUN_00534bf2(void)
 * body: 00534bf2-00534c83
 */

void __fastcall FUN_00534bf2(UMSFreeThreadProxyFactory *param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  bVar1 = FUN_00538ec0();
  uVar4 = 1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar4);
  uVar2 = FUN_00534ada();
  piVar3 = (int *)FUN_0053caf0(uVar2);
  (**(code **)(*piVar3 + 0x94))();
  piVar3 = (int *)FUN_0053cad0((uVar2 & 0xff) == 0);
  (**(code **)(*piVar3 + 0x94))();
  uVar2 = (uint)bVar1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00538960(uVar2);
  return;
}


