
/* ==== FUN_0051aa52 @ 0051aa52 ==== 
 * signature: undefined FUN_0051aa52(void)
 * body: 0051aa52-0051aaa0
 */

void __thiscall FUN_0051aa52(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_00538060(param_1);
    if (iVar1 <= local_8) break;
    uVar3 = (uint)(local_8 == param_3);
    uVar2 = FUN_0047c0c0(local_8);
    FUN_0051aa33(uVar2,uVar3);
    local_8 = local_8 + 1;
  }
  return;
}


