
/* ==== FUN_0051c62d @ 0051c62d ==== 
 * signature: undefined FUN_0051c62d(void)
 * body: 0051c62d-0051c719
 */

void __fastcall FUN_0051c62d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_18 [20];
  
  param_1 = param_1 + 0x20;
  uVar3 = 0;
  uVar2 = 0;
  thunk_FUN_004825b0(0,0,param_1);
  uVar2 = FUN_005066f0(uVar2);
  FUN_005386c0(uVar2,uVar3,param_1);
  FUN_0046d970();
  iVar1 = FUN_00423d90(0x30);
  if (iVar1 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_0051be19();
  }
  FUN_0049dd10(local_28);
  FUN_0049d2b0(local_18);
  uVar2 = 0;
  thunk_FUN_004825b0(0);
  uVar2 = FUN_005066f0(uVar2);
  FUN_0046ded0(uVar2);
  FUN_0049d490(local_18);
  iVar1 = FUN_00423d90(0x118);
  if (iVar1 == 0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_00583ce0();
  }
  FUN_004047a0(local_2c);
  FUN_004e1fc0();
  FUN_00488050(local_2c);
  return;
}


