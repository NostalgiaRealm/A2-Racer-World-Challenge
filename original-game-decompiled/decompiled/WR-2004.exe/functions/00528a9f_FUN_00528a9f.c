
/* ==== FUN_00528a9f @ 00528a9f ==== 
 * signature: undefined FUN_00528a9f(void)
 * body: 00528a9f-00528f50
 */

void __fastcall FUN_00528a9f(UMSFreeThreadProxyFactory *param_1)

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
  
  FUN_00517b02();
  iVar2 = FUN_00534f20();
  if (iVar2 != 2) goto switchD_00528ca5_default;
  cVar1 = FUN_005381e0();
  if (cVar1 != '\0') {
    if (param_1[0x94] == (UMSFreeThreadProxyFactory)0x0) {
      piVar3 = (int *)FUN_00533250();
      cVar1 = (**(code **)(*piVar3 + 4))();
      if (cVar1 == '\0') goto LAB_00528b13;
      local_24 = (UMSFreeThreadProxyFactory)0x0;
    }
    else {
LAB_00528b13:
      local_24 = (UMSFreeThreadProxyFactory)0x1;
    }
    param_1[0x94] = local_24;
    piVar3 = (int *)FUN_00533250();
    cVar1 = (**(code **)(*piVar3 + 0x38))();
    if (cVar1 != '\0') {
      if ((*(int *)(param_1 + 0x98) == 2) || (*(int *)(param_1 + 0x98) == 3)) {
        param_1[0xa8] = (UMSFreeThreadProxyFactory)0x1;
      }
      FUN_00529dbf();
      return;
    }
  }
  switch(*(undefined4 *)(param_1 + 0xc4)) {
  case 1:
    cVar1 = FUN_00529c64();
    if ((cVar1 != '\0') && (cVar1 = FUN_0052a7f3(), cVar1 != '\0')) {
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    break;
  case 2:
    cVar1 = FUN_0052a7df();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0xac) == 0) {
        FUN_00518041(0);
      }
      else if (*(int *)(param_1 + 0xac) == 1) {
        FUN_0051805f(0);
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    break;
  case 3:
    cVar1 = FUN_0052a7f3();
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    break;
  case 4:
    cVar1 = FUN_0052a7a7();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0xac) == 0) {
        FUN_00518041(0);
      }
      else if (*(int *)(param_1 + 0xac) == 1) {
        FUN_0051805f(0);
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  switch(*(undefined4 *)(param_1 + 0x90)) {
  case 0:
    FUN_005297e0();
    break;
  case 1:
    FUN_0052915d();
    break;
  case 2:
    FUN_0052958c();
    break;
  case 3:
    FUN_0052991f();
    break;
  case 4:
    FUN_00529954();
    break;
  case 5:
    FUN_005298ea();
    break;
  case 6:
    FUN_00529b59();
    break;
  case 7:
    FUN_005290f1();
    break;
  case 8:
    FUN_0052950f();
    break;
  case 9:
    FUN_005299fb();
    break;
  case 10:
    FUN_00529a1a();
    break;
  case 0xb:
    FUN_00529a39();
    break;
  case 0xc:
    FUN_0052907e();
    break;
  case 0xd:
    FUN_0052909d();
    break;
  case 0xe:
    FUN_005297a2();
    break;
  case 0xf:
    FUN_005292e5();
    break;
  case 0x10:
    FUN_00529783();
    break;
  case 0x11:
    FUN_005297c1();
    break;
  case 0x12:
    FUN_00529992();
    break;
  case 0x13:
    FUN_00529973();
    break;
  case 0x14:
    FUN_00529635();
    break;
  case 0x15:
    FUN_00529654();
    break;
  case 0x16:
    FUN_00529233();
    break;
  case 0x17:
    FUN_005299b1();
    break;
  case 0x18:
    FUN_00529b00();
    break;
  case 0x19:
    FUN_00529025();
    break;
  case 0x1a:
    FUN_00529044();
    break;
  case 0x1b:
    FUN_005293ff();
    break;
  case 0x1c:
    FUN_00529a8d();
    break;
  case 0x1d:
    FUN_00529aac();
    break;
  case 0x1e:
    FUN_0052928c();
    break;
  case 0x1f:
    FUN_00529beb();
    break;
  case 0x20:
    FUN_005295e0();
    break;
  case 0x21:
    FUN_00529bb6();
    break;
  case 0x22:
    FUN_00529b97();
    break;
  case 0x23:
    FUN_00529110();
    break;
  case 0x24:
    FUN_00529853();
    break;
  case 0x25:
    FUN_00529334();
    break;
  case 0x26:
    FUN_00529872();
    break;
  case 0x27:
    FUN_005297f3();
    break;
  case 0x28:
    FUN_005296c7();
    break;
  case 0x29:
    FUN_005296e6();
    break;
  case 0x2a:
    FUN_00529759();
    break;
  case 0x2b:
    FUN_00529205();
    break;
  case 0x2c:
    FUN_0052973a();
    break;
  case 0x2d:
    FUN_005296a8();
    break;
  case 0x2e:
    FUN_00529891();
    break;
  case 0x2f:
    FUN_005298b0();
    break;
  case 0x30:
    FUN_00529778();
  }
switchD_00528ca5_default:
  if (*(int *)(param_1 + 0x90) == 0x30) {
    pUVar4 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar6 = 0;
    uVar5 = 0;
    thunk_FUN_00480530(0,0,pUVar4);
    uVar5 = FUN_00501b80(uVar5);
    FUN_00533a60(uVar5,uVar6,pUVar4);
    puVar7 = local_18;
    pUVar4 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    (**(code **)(*(int *)pUVar4 + 0xc))(puVar7);
  }
  return;
}


