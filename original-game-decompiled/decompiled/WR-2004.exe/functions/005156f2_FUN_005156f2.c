
/* ==== FUN_005156f2 @ 005156f2 ==== 
 * signature: undefined FUN_005156f2(void)
 * body: 005156f2-005157fa
 */

void __fastcall FUN_005156f2(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  thunk_FUN_00480530(param_1);
  FUN_005335c0();
  FUN_005335a0();
  thunk_FUN_00480530();
  FUN_005335c0();
  FUN_00534050();
  local_10 = 0;
  while( true ) {
    uVar1 = FUN_005334a0();
    if (uVar1 <= local_10) break;
    FUN_00533540(local_10 + 1,0);
    local_10 = local_10 + 1;
  }
  local_10 = 0;
  while( true ) {
    uVar1 = FUN_005334d0();
    if (uVar1 <= local_10) break;
    FUN_00533560(local_10 + 1,0);
    local_10 = local_10 + 1;
  }
  FUN_00533580(0);
  for (local_14 = 0; local_14 < 6; local_14 = local_14 + 1) {
    uVar4 = 0;
    iVar2 = local_14;
    FUN_005349b0(local_14,0);
    FUN_00533500(iVar2,uVar4);
    for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
      uVar4 = 1;
      iVar2 = local_14;
      iVar3 = local_18;
      FUN_005349b0(local_14,local_18,1);
      FUN_00533520(iVar2,iVar3,uVar4);
    }
  }
  return;
}


