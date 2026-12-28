
/* ==== FUN_005206ef @ 005206ef ==== 
 * signature: undefined FUN_005206ef(void)
 * body: 005206ef-00520762
 */

void __fastcall FUN_005206ef(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  iVar1 = FUN_0053d660();
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  }
  FUN_00474ac0(1);
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_0053d660();
    if (iVar1 <= local_8) break;
    uVar2 = FUN_004e1e10(local_8);
    FUN_004e1e20(uVar2);
    local_8 = local_8 + 1;
  }
  return;
}


