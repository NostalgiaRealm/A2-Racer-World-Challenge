
/* ==== FUN_0053332a @ 0053332a ==== 
 * signature: undefined FUN_0053332a(void)
 * body: 0053332a-0053348a
 */

undefined4 __fastcall FUN_0053332a(UMSFreeThreadProxyFactory *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_004e1fc0();
  iVar2 = FUN_0053a790();
  switch(iVar2 + -0x3e9) {
  case 0:
    Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar3 = FUN_0053bcf0();
    FUN_0053dbd0(uVar3);
    uVar3 = 0;
    puVar4 = local_8;
    FUN_0053c5c0(puVar4,0);
    FUN_00538510(puVar4,uVar3);
    FUN_0041bad0();
    break;
  case 1:
    Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar3 = FUN_00537ee0();
    FUN_0053dbd0(uVar3);
    uVar3 = 0;
    puVar4 = local_c;
    FUN_0053c5c0(puVar4,0);
    FUN_00538510(puVar4,uVar3);
    FUN_0041bad0();
    break;
  case 2:
    cVar1 = FUN_0053377c(*(undefined4 *)(param_1 + 0x16c));
    if (cVar1 == '\0') {
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_0053bcf0();
      FUN_0053dbd0(uVar3);
      uVar3 = 0;
      puVar4 = local_14;
      FUN_0053c5e0(puVar4,0);
      FUN_00538510(puVar4,uVar3);
      FUN_0041bad0();
    }
    break;
  case 3:
    cVar1 = FUN_0053377c(*(undefined4 *)(param_1 + 0x16c));
    if (cVar1 == '\0') {
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_00537ee0();
      FUN_0053dbd0(uVar3);
      uVar3 = 0;
      puVar4 = local_10;
      FUN_0053c5e0(puVar4,0);
      FUN_00538510(puVar4,uVar3);
      FUN_0041bad0();
    }
    break;
  default:
  }
  return 1;
}


