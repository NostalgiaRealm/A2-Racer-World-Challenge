
/* ==== FUN_0052a6b2 @ 0052a6b2 ==== 
 * signature: undefined FUN_0052a6b2(void)
 * body: 0052a6b2-0052a7b0
 */

void __fastcall FUN_0052a6b2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00538e10();
  local_10 = FUN_0053a260();
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    uVar1 = local_10;
    iVar2 = local_c;
    FUN_0053a770(local_10,local_c);
    FUN_0053a750();
    uVar1 = FUN_0053b3e0(uVar1,iVar2);
    (**(code **)(**(int **)(param_1 + 0x16c + local_c * 4) + 0x94))(uVar1);
  }
  FUN_00538e10();
  iVar2 = FUN_0053a260();
  uVar1 = FUN_0051bd7a(0x9cd,iVar2 + 1);
  FUN_004774b0(local_14,uVar1);
  uVar1 = FUN_004a8f30();
  uVar1 = FUN_0053acc0(uVar1);
  FUN_0051bdd9(uVar1);
  FUN_004780a0();
  thunk_FUN_004825b0();
  local_8 = FUN_00539930();
  FUN_00477f50(s_SelectLeague_0064c2dc);
  puVar3 = local_18;
  FUN_00539f70(puVar3);
  FUN_00506ed0(puVar3);
  FUN_004780a0();
  return;
}


