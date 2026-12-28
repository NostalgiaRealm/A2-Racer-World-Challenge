
/* ==== FUN_005191b7 @ 005191b7 ==== 
 * signature: undefined FUN_005191b7(void)
 * body: 005191b7-005192d2
 */

void __thiscall FUN_005191b7(UMSFreeThreadProxyFactory *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  UMSBackgroundPoller *pUVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_24 [4];
  undefined1 local_20 [7];
  undefined4 local_19;
  
  if ((0 < *(int *)(param_1 + 0x28)) && (*(int *)(param_1 + 0x28) < 5)) {
    pUVar2 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(param_1);
    uVar5 = 0;
    uVar4 = 0;
    thunk_FUN_00480530(0,0,pUVar2);
    uVar4 = FUN_00501b80(uVar4);
    FUN_00533a60(uVar4,uVar5,pUVar2);
    thunk_FUN_00480530();
    iVar3 = FUN_00493350();
    if (iVar3 != 0) {
      FUN_00537e00();
      uVar4 = FUN_005341f0();
      thunk_FUN_00480530(uVar4);
      FUN_00493350();
      FUN_005341b0(uVar4);
    }
    iVar3 = (int)&local_19 + 1;
    uVar4 = param_2;
    FUN_00538220(iVar3,param_2);
    FUN_0049e220(iVar3,uVar4);
    FUN_00534190(local_20);
    uVar1 = FUN_005381e0();
    local_19 = CONCAT31(local_19._1_3_,uVar1);
    FUN_00538d00();
    if ((local_19 & 0xff) != 0) {
      FUN_00534190(local_24);
      FUN_00538910(param_2);
      FUN_004ffda0(param_2);
      FUN_00538d00();
    }
    thunk_FUN_00480530();
    iVar3 = FUN_00493350();
    if (iVar3 != 0) {
      FUN_00537e00();
      uVar4 = FUN_005341d0();
      thunk_FUN_00480530(uVar4);
      FUN_00493350();
      FUN_005341b0(uVar4);
    }
  }
  return;
}


