
/* ==== FUN_0051f2a7 @ 0051f2a7 ==== 
 * signature: undefined FUN_0051f2a7(void)
 * body: 0051f2a7-0051f32b
 */

undefined4 FUN_0051f2a7(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_var;
  undefined4 uVar6;
  int local_10;
  byte local_8;
  
  iVar1 = FUN_00423d90(0x2c);
  uVar6 = extraout_var;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0051f567(param_1);
  }
  local_8 = 1;
  local_10 = 0;
  uVar5 = uVar2;
  while( true ) {
    iVar1 = FUN_0053d660(uVar5,uVar6);
    if (iVar1 <= local_10) break;
    uVar3 = (uint)local_8;
    uVar4 = FUN_004e1e10(local_10);
    FUN_0051f6b6(uVar4,uVar3);
    local_8 = 0;
    local_10 = local_10 + 1;
  }
  return uVar2;
}


