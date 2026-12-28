
/* ==== FUN_0053349b @ 0053349b ==== 
 * signature: undefined FUN_0053349b(void)
 * body: 0053349b-00533752
 */

undefined4 __fastcall FUN_0053349b(UMSFreeThreadProxyFactory *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_004e1fc0();
  iVar2 = FUN_0053a790();
  if (iVar2 < 0xbb9) {
    if (iVar2 == 3000) {
      *(undefined4 *)(param_1 + 0x80) = 2;
      FUN_0051ccf2(0);
      FUN_0051e284();
      return 1;
    }
    switch(iVar2 + -0x3e9) {
    case 0:
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_0053bcf0();
      FUN_0053dbd0(uVar3);
      uVar3 = 0;
      puVar4 = local_c;
      FUN_0053c5c0(puVar4,0);
      FUN_00538560(puVar4,uVar3);
      FUN_0041bad0();
      break;
    case 1:
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_00537ee0();
      FUN_0053dbd0(uVar3);
      uVar3 = 0;
      puVar4 = local_10;
      FUN_0053c5c0(puVar4,0);
      FUN_00538560(puVar4,uVar3);
      FUN_0041bad0();
      break;
    case 2:
      cVar1 = FUN_0053377c(*(undefined4 *)(param_1 + 0x16c));
      if (cVar1 == '\0') {
        Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
        uVar3 = FUN_0053bcf0();
        FUN_0053dbd0(uVar3);
        uVar3 = 0;
        puVar4 = local_18;
        FUN_0053c5e0(puVar4,0);
        FUN_00538560(puVar4,uVar3);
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
        puVar4 = local_14;
        FUN_0053c5e0(puVar4,0);
        FUN_00538560(puVar4,uVar3);
        FUN_0041bad0();
      }
      break;
    case 4:
      cVar1 = FUN_0053377c(*(undefined4 *)(param_1 + 0x16c));
      if (cVar1 == '\0') {
        FUN_0051ccd4(0);
        FUN_00538e10();
        iVar2 = FUN_00538c00();
        if (iVar2 == 1) {
          iVar2 = *(int *)(param_1 + 0x16c) + -1;
          FUN_00538e10(iVar2);
          FUN_0053c790(iVar2);
          uVar3 = *(undefined4 *)(param_1 + 0x170);
          FUN_00538e10(uVar3);
          FUN_0053c7b0(uVar3);
        }
        else {
          iVar2 = *(int *)(param_1 + 0x16c) + -1;
          uVar3 = *(undefined4 *)(param_1 + 0x7c);
          FUN_0053a770(uVar3,iVar2);
          FUN_00539d90();
          FUN_0053c750(uVar3,iVar2);
          uVar3 = *(undefined4 *)(param_1 + 0x170);
          uVar5 = *(undefined4 *)(param_1 + 0x7c);
          FUN_0053a770(uVar5,uVar3);
          FUN_00539d90();
          FUN_0053c770(uVar5,uVar3);
        }
        *(undefined4 *)(param_1 + 0x80) = 1;
        FUN_0051e284();
      }
      else {
        thunk_FUN_004825b0();
        local_8 = FUN_00539930();
        FUN_00477f50(s_CarNot_0064cb84);
        puVar4 = local_1c;
        FUN_00539f70(puVar4);
        FUN_00506ed0(puVar4);
        FUN_004780a0();
      }
      break;
    default:
      goto switchD_005334e0_default;
    }
  }
  else {
switchD_005334e0_default:
  }
  return 1;
}


