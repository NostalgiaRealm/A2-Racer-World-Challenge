
/* ==== FUN_005158ad @ 005158ad ==== 
 * signature: undefined FUN_005158ad(void)
 * body: 005158ad-00515917
 */

void __fastcall FUN_005158ad(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  thunk_FUN_00480530(param_1);
  FUN_005335c0();
  uVar1 = FUN_005335a0();
  thunk_FUN_00480530();
  FUN_005335c0();
  uVar2 = FUN_00534050();
  uVar4 = 0;
  while( true ) {
    uVar3 = FUN_005334d0(param_1,uVar4,uVar1,uVar2);
    if (uVar3 <= uVar4) break;
    FUN_00533560(uVar4 + 1,0);
    uVar4 = uVar4 + 1;
  }
  return;
}


