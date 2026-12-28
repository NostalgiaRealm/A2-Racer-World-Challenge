
/* ==== FUN_00515ad4 @ 00515ad4 ==== 
 * signature: undefined FUN_00515ad4(void)
 * body: 00515ad4-00515b6e
 */

void __fastcall FUN_00515ad4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  
  thunk_FUN_00480530(param_1);
  FUN_005335c0();
  FUN_005335a0();
  thunk_FUN_00480530();
  FUN_005335c0();
  FUN_00534050();
  for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
    uVar3 = 0;
    iVar1 = local_10;
    FUN_005349b0(local_10,0);
    FUN_00533500(iVar1,uVar3);
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      uVar3 = 1;
      iVar1 = local_10;
      iVar2 = local_14;
      FUN_005349b0(local_10,local_14,1);
      FUN_00533520(iVar1,iVar2,uVar3);
    }
  }
  return;
}


