
/* ==== FUN_0051c5c7 @ 0051c5c7 ==== 
 * signature: undefined FUN_0051c5c7(void)
 * body: 0051c5c7-0051c60e
 */

void __fastcall FUN_0051c5c7(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
  iVar1 = param_1 + 0x20;
  uVar3 = 0;
  uVar2 = 0;
  thunk_FUN_004825b0(0,0,iVar1);
  uVar2 = FUN_005066f0(uVar2);
  FUN_005386c0(uVar2,uVar3,iVar1);
  (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(local_18);
  FUN_005048c0();
  return;
}


