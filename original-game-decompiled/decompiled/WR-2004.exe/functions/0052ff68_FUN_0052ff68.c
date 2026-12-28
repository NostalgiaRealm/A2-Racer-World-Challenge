
/* ==== FUN_0052ff68 @ 0052ff68 ==== 
 * signature: undefined FUN_0052ff68(void)
 * body: 0052ff68-0052fff9
 */

void __fastcall FUN_0052ff68(UMSFreeThreadProxyFactory *param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  bVar1 = FUN_00534170();
  uVar4 = 1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar4);
  uVar2 = FUN_0052fe50();
  piVar3 = (int *)FUN_00537850(uVar2);
  (**(code **)(*piVar3 + 0x94))();
  piVar3 = (int *)FUN_00537830((uVar2 & 0xff) == 0);
  (**(code **)(*piVar3 + 0x94))();
  uVar2 = (uint)bVar1;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  FUN_00533c40(uVar2);
  return;
}


