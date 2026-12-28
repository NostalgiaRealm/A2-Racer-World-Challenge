
/* ==== FUN_0052e6a1 @ 0052e6a1 ==== 
 * signature: undefined FUN_0052e6a1(void)
 * body: 0052e6a1-0052e801
 */

undefined4 __fastcall FUN_0052e6a1(UMSFreeThreadProxyFactory *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_0048b790();
  iVar2 = FUN_00537f40();
  switch(iVar2 + -0x3e9) {
  case 0:
    Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar3 = FUN_00533250();
    FUN_00538a60(uVar3);
    uVar3 = 0;
    puVar4 = local_8;
    FUN_00537320(puVar4,0);
    FUN_005338d0(puVar4,uVar3);
    FUN_0041b5d0();
    break;
  case 1:
    Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar3 = FUN_00533270();
    FUN_00538a60(uVar3);
    uVar3 = 0;
    puVar4 = local_c;
    FUN_00537320(puVar4,0);
    FUN_005338d0(puVar4,uVar3);
    FUN_0041b5d0();
    break;
  case 2:
    cVar1 = FUN_0052eaf3(*(undefined4 *)(param_1 + 0x16c));
    if (cVar1 == '\0') {
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_00533250();
      FUN_00538a60(uVar3);
      uVar3 = 0;
      puVar4 = local_14;
      FUN_00537340(puVar4,0);
      FUN_005338d0(puVar4,uVar3);
      FUN_0041b5d0();
    }
    break;
  case 3:
    cVar1 = FUN_0052eaf3(*(undefined4 *)(param_1 + 0x16c));
    if (cVar1 == '\0') {
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_00533270();
      FUN_00538a60(uVar3);
      uVar3 = 0;
      puVar4 = local_10;
      FUN_00537340(puVar4,0);
      FUN_005338d0(puVar4,uVar3);
      FUN_0041b5d0();
    }
    break;
  default:
  }
  return 1;
}


