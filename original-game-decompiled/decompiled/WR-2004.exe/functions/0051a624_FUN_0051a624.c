
/* ==== FUN_0051a624 @ 0051a624 ==== 
 * signature: undefined FUN_0051a624(void)
 * body: 0051a624-0051a6a8
 */

undefined4 FUN_0051a624(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_var;
  undefined4 uVar6;
  int local_10;
  byte local_5;
  
  iVar1 = thunk_FUN_00479a60(0x2c);
  uVar6 = extraout_var;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0051a8e4(param_1);
  }
  local_5 = 1;
  local_10 = 0;
  uVar5 = uVar2;
  while( true ) {
    iVar1 = FUN_00538060(uVar5,uVar6);
    if (iVar1 <= local_10) break;
    uVar3 = (uint)local_5;
    uVar4 = FUN_0047c0c0(local_10);
    FUN_0051aa33(uVar4,uVar3);
    local_5 = 0;
    local_10 = local_10 + 1;
  }
  return uVar2;
}


