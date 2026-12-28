
/* ==== FUN_0052d71c @ 0052d71c ==== 
 * signature: undefined FUN_0052d71c(void)
 * body: 0052d71c-0052dbcd
 */

void __fastcall FUN_0052d71c(UMSFreeThreadProxyFactory *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  UMSBackgroundPoller *pUVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  UMSFreeThreadProxyFactory local_24;
  undefined1 local_18 [20];
  
  FUN_0051c795();
  iVar2 = FUN_0053a260();
  if (iVar2 != 2) goto switchD_0052d922_default;
  cVar1 = FUN_0053d3d0();
  if (cVar1 != '\0') {
    if (param_1[0x94] == (UMSFreeThreadProxyFactory)0x0) {
      piVar3 = (int *)FUN_0053bcf0();
      cVar1 = (**(code **)(*piVar3 + 4))();
      if (cVar1 == '\0') goto LAB_0052d790;
      local_24 = (UMSFreeThreadProxyFactory)0x0;
    }
    else {
LAB_0052d790:
      local_24 = (UMSFreeThreadProxyFactory)0x1;
    }
    param_1[0x94] = local_24;
    piVar3 = (int *)FUN_0053bcf0();
    cVar1 = (**(code **)(*piVar3 + 0x38))();
    if (cVar1 != '\0') {
      if ((*(int *)(param_1 + 0x98) == 2) || (*(int *)(param_1 + 0x98) == 3)) {
        param_1[0xa8] = (UMSFreeThreadProxyFactory)0x1;
      }
      FUN_0052ea3c();
      return;
    }
  }
  switch(*(undefined4 *)(param_1 + 0xc4)) {
  case 1:
    cVar1 = FUN_0052e8e1();
    if ((cVar1 != '\0') && (cVar1 = FUN_0052f470(), cVar1 != '\0')) {
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    break;
  case 2:
    cVar1 = FUN_0052f45c();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0xac) == 0) {
        FUN_0051ccd4(0);
      }
      else if (*(int *)(param_1 + 0xac) == 1) {
        FUN_0051ccf2(0);
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    break;
  case 3:
    cVar1 = FUN_0052f470();
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    break;
  case 4:
    cVar1 = FUN_0052f424();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0xac) == 0) {
        FUN_0051ccd4(0);
      }
      else if (*(int *)(param_1 + 0xac) == 1) {
        FUN_0051ccf2(0);
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  switch(*(undefined4 *)(param_1 + 0x90)) {
  case 0:
    FUN_0052e45d();
    break;
  case 1:
    FUN_0052ddda();
    break;
  case 2:
    FUN_0052e209();
    break;
  case 3:
    FUN_0052e59c();
    break;
  case 4:
    FUN_0052e5d1();
    break;
  case 5:
    FUN_0052e567();
    break;
  case 6:
    FUN_0052e7d6();
    break;
  case 7:
    FUN_0052dd6e();
    break;
  case 8:
    FUN_0052e18c();
    break;
  case 9:
    FUN_0052e678();
    break;
  case 10:
    FUN_0052e697();
    break;
  case 0xb:
    FUN_0052e6b6();
    break;
  case 0xc:
    FUN_0052dcfb();
    break;
  case 0xd:
    FUN_0052dd1a();
    break;
  case 0xe:
    FUN_0052e41f();
    break;
  case 0xf:
    FUN_0052df62();
    break;
  case 0x10:
    FUN_0052e400();
    break;
  case 0x11:
    FUN_0052e43e();
    break;
  case 0x12:
    FUN_0052e60f();
    break;
  case 0x13:
    FUN_0052e5f0();
    break;
  case 0x14:
    FUN_0052e2b2();
    break;
  case 0x15:
    FUN_0052e2d1();
    break;
  case 0x16:
    FUN_0052deb0();
    break;
  case 0x17:
    FUN_0052e62e();
    break;
  case 0x18:
    FUN_0052e77d();
    break;
  case 0x19:
    FUN_0052dca2();
    break;
  case 0x1a:
    FUN_0052dcc1();
    break;
  case 0x1b:
    FUN_0052e07c();
    break;
  case 0x1c:
    FUN_0052e70a();
    break;
  case 0x1d:
    FUN_0052e729();
    break;
  case 0x1e:
    FUN_0052df09();
    break;
  case 0x1f:
    FUN_0052e868();
    break;
  case 0x20:
    FUN_0052e25d();
    break;
  case 0x21:
    FUN_0052e833();
    break;
  case 0x22:
    FUN_0052e814();
    break;
  case 0x23:
    FUN_0052dd8d();
    break;
  case 0x24:
    FUN_0052e4d0();
    break;
  case 0x25:
    FUN_0052dfb1();
    break;
  case 0x26:
    FUN_0052e4ef();
    break;
  case 0x27:
    FUN_0052e470();
    break;
  case 0x28:
    FUN_0052e344();
    break;
  case 0x29:
    FUN_0052e363();
    break;
  case 0x2a:
    FUN_0052e3d6();
    break;
  case 0x2b:
    FUN_0052de82();
    break;
  case 0x2c:
    FUN_0052e3b7();
    break;
  case 0x2d:
    FUN_0052e325();
    break;
  case 0x2e:
    FUN_0052e50e();
    break;
  case 0x2f:
    FUN_0052e52d();
    break;
  case 0x30:
    FUN_0052e3f5();
  }
switchD_0052d922_default:
  if (*(int *)(param_1 + 0x90) == 0x30) {
    pUVar4 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar6 = 0;
    uVar5 = 0;
    thunk_FUN_004825b0(0,0,pUVar4);
    uVar5 = FUN_005066f0(uVar5);
    FUN_005386c0(uVar5,uVar6,pUVar4);
    puVar7 = local_18;
    pUVar4 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    (**(code **)(*(int *)pUVar4 + 0xc))(puVar7);
  }
  return;
}


