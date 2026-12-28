
/* ==== FUN_0051841b @ 0051841b ==== 
 * signature: undefined FUN_0051841b(void)
 * body: 0051841b-00518697
 */

void __thiscall
FUN_0051841b(UMSFreeThreadProxyFactory *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  UMSBackgroundPoller *pUVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_58;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  FUN_00489760(local_28,param_2);
  FUN_0046ef60(local_10,param_2);
  iVar1 = FUN_00533c60(0x20);
  if (iVar1 == 0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    local_58 = (undefined4 *)FUN_00476930(local_28,local_10);
  }
  local_20 = local_58;
  FUN_00477af0(local_14,s_General_0063d0ac,&DAT_0063d0a4,&DAT_0063d09c);
  FUN_00477af0(local_18,s_General_0063d0bc,&DAT_0063d0b4,&DAT_00657e75);
  puVar7 = local_14;
  Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
  local_24 = FUN_0049b400(puVar7);
  local_c = FUN_00552c91(local_24,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                         &CDaviMenuControlType::RTTI_Type_Descriptor,0);
  local_8 = FUN_00552c91(local_24,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                         &CAppMenuWindowType::RTTI_Type_Descriptor,0);
  if (local_8 == 0) {
    if (local_c == 0) {
      if (local_24 != 0) {
        uVar4 = thunk_FUN_00480530();
        pUVar3 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
        puVar8 = local_20;
        puVar6 = local_20;
        FUN_0041b5b0(param_2);
        uVar4 = FUN_004a4820(puVar8,puVar6,pUVar3,uVar4);
        Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
        FUN_0049b750(uVar4);
      }
    }
    else {
      uVar4 = thunk_FUN_00480530();
      pUVar3 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      puVar7 = local_18;
      puVar8 = local_20;
      puVar6 = local_20;
      FUN_0041b5b0(param_2);
      param_3 = FUN_0045e0f0(puVar8,puVar6,param_3,puVar7,pUVar3,uVar4);
    }
  }
  else {
    uVar2 = thunk_FUN_00480530();
    pUVar3 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    puVar7 = local_18;
    puVar8 = local_20;
    uVar4 = param_3;
    FUN_0041b5b0(param_2);
    param_3 = FUN_0045e0f0(param_3,puVar8,uVar4,puVar7,pUVar3,uVar2);
    uVar4 = FUN_00552c91(param_3,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                         &CAppMenuWindow::RTTI_Type_Descriptor,0);
    FUN_00538860(uVar4);
    (**(code **)(*(int *)param_1 + 0x24))();
  }
  if (local_20 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)*local_20)(1);
  }
  local_1c = 0;
  while( true ) {
    uVar5 = FUN_00533cc0(uVar4);
    if (uVar5 <= local_1c) break;
    puVar8 = &DAT_00658890;
    FUN_004c9cb0(local_1c);
    iVar1 = FUN_00533c80(puVar8);
    if (iVar1 != 0) {
      FUN_0051841b((UMSFreeThreadProxyFactory *)iVar1,param_3);
    }
    local_1c = local_1c + 1;
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


