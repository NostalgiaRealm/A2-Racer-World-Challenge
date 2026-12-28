
/* ==== FUN_0052e812 @ 0052e812 ==== 
 * signature: undefined FUN_0052e812(void)
 * body: 0052e812-0052eac9
 */

undefined4 __fastcall FUN_0052e812(UMSFreeThreadProxyFactory *param_1)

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
  
  FUN_0048b790();
  iVar2 = FUN_00537f40();
  if (iVar2 < 0xbb9) {
    if (iVar2 == 3000) {
      *(undefined4 *)(param_1 + 0x80) = 2;
      FUN_0051805f(0);
      FUN_005195f1();
      return 1;
    }
    switch(iVar2 + -0x3e9) {
    case 0:
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_00533250();
      FUN_00538a60(uVar3);
      uVar3 = 0;
      puVar4 = local_c;
      FUN_00537320(puVar4,0);
      FUN_00533920(puVar4,uVar3);
      FUN_0041b5d0();
      break;
    case 1:
      Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
      uVar3 = FUN_00533270();
      FUN_00538a60(uVar3);
      uVar3 = 0;
      puVar4 = local_10;
      FUN_00537320(puVar4,0);
      FUN_00533920(puVar4,uVar3);
      FUN_0041b5d0();
      break;
    case 2:
      cVar1 = FUN_0052eaf3(*(undefined4 *)(param_1 + 0x16c));
      if (cVar1 == '\0') {
        Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
        uVar3 = FUN_00533250();
        FUN_00538a60(uVar3);
        uVar3 = 0;
        puVar4 = local_18;
        FUN_00537340(puVar4,0);
        FUN_00533920(puVar4,uVar3);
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
        puVar4 = local_14;
        FUN_00537340(puVar4,0);
        FUN_00533920(puVar4,uVar3);
        FUN_0041b5d0();
      }
      break;
    case 4:
      cVar1 = FUN_0052eaf3(*(undefined4 *)(param_1 + 0x16c));
      if (cVar1 == '\0') {
        FUN_00518041(0);
        FUN_005340e0();
        iVar2 = FUN_00537490();
        if (iVar2 == 1) {
          iVar2 = *(int *)(param_1 + 0x16c) + -1;
          FUN_005340e0(iVar2);
          FUN_00535080(iVar2);
          uVar3 = *(undefined4 *)(param_1 + 0x170);
          FUN_005340e0(uVar3);
          FUN_005374f0(uVar3);
        }
        else {
          iVar2 = *(int *)(param_1 + 0x16c) + -1;
          uVar3 = *(undefined4 *)(param_1 + 0x7c);
          FUN_00534be0(uVar3,iVar2);
          FUN_00534fe0();
          FUN_005374b0(uVar3,iVar2);
          uVar3 = *(undefined4 *)(param_1 + 0x170);
          uVar5 = *(undefined4 *)(param_1 + 0x7c);
          FUN_00534be0(uVar5,uVar3);
          FUN_00534fe0();
          FUN_005374d0(uVar5,uVar3);
        }
        *(undefined4 *)(param_1 + 0x80) = 1;
        FUN_005195f1();
      }
      else {
        thunk_FUN_00480530();
        local_8 = FUN_00534bc0();
        FUN_00475d20(s_CarNot_0063e610);
        puVar4 = local_1c;
        FUN_005351e0(puVar4);
        FUN_00502320(puVar4);
        FUN_00475e70();
      }
      break;
    default:
      goto switchD_0052e857_default;
    }
  }
  else {
switchD_0052e857_default:
  }
  return 1;
}


