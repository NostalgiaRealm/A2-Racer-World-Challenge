
/* ==== FUN_0051f6d5 @ 0051f6d5 ==== 
 * signature: undefined FUN_0051f6d5(void)
 * body: 0051f6d5-0051f725
 */

void __thiscall FUN_0051f6d5(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_0053d660(param_1);
    if (iVar1 <= local_8) break;
    uVar3 = (uint)(local_8 == param_3);
    uVar2 = FUN_004e1e10(local_8);
    FUN_0051f6b6(uVar2,uVar3);
    local_8 = local_8 + 1;
  }
  return;
}


