
/* ==== FUN_00517934 @ 00517934 ==== 
 * signature: undefined FUN_00517934(void)
 * body: 00517934-0051797b
 */

void __fastcall FUN_00517934(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
  iVar1 = param_1 + 0x20;
  uVar3 = 0;
  uVar2 = 0;
  thunk_FUN_00480530(0,0,iVar1);
  uVar2 = FUN_00501b80(uVar2);
  FUN_00533a60(uVar2,uVar3,iVar1);
  (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(local_18);
  FUN_004ffe00();
  return;
}


