
/* ==== FUN_0051f14a @ 0051f14a ==== 
 * signature: undefined FUN_0051f14a(void)
 * body: 0051f14a-0051f20f
 */

undefined4 FUN_0051f14a(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined1 local_18 [4];
  int local_14;
  int *local_10;
  undefined4 local_c;
  byte local_8;
  
  local_14 = FUN_00423d90(0x2c);
  uVar4 = extraout_var;
  if (local_14 == 0) {
    local_c = 0;
  }
  else {
    uVar2 = FUN_00538e80();
    local_c = FUN_0051f567(uVar2);
  }
  local_8 = 1;
  local_10 = (int *)FUN_00539080(local_c,uVar4);
  (**(code **)(*local_10 + 8))();
  while( true ) {
    cVar1 = (**(code **)(*local_10 + 4))();
    if (cVar1 != '\0') break;
    uVar3 = (uint)local_8;
    (**(code **)*local_10)(local_18,uVar3);
    FUN_0053d9e0();
    uVar4 = FUN_00538e80();
    FUN_0051f6b6(uVar4,uVar3);
    FUN_0041bad0();
    local_8 = 0;
    (**(code **)(*local_10 + 0xc))();
  }
  FUN_005390c0(&local_10);
  return local_c;
}


