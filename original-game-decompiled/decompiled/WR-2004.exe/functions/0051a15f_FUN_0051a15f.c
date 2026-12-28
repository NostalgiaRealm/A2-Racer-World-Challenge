
/* ==== FUN_0051a15f @ 0051a15f ==== 
 * signature: undefined FUN_0051a15f(void)
 * body: 0051a15f-0051a2d3
 */

void __fastcall FUN_0051a15f(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  bool bVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_24 [4];
  int local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  thunk_FUN_00480530();
  local_18 = FUN_0047ff00();
  (**(code **)(*param_1 + 0x24))(local_1c);
  uVar1 = FUN_004a6880();
  local_c = FUN_00477bd0(uVar1);
  FUN_00475e70();
  puVar4 = &DAT_00657dd0;
  uVar1 = FUN_004a6880(&DAT_00657dd0);
  FUN_004789b0(local_8,uVar1,puVar4);
  puVar4 = &DAT_00657ddc;
  uVar1 = FUN_004a6880(&DAT_00657ddc);
  FUN_004789b0(local_14,uVar1,puVar4);
  local_20 = thunk_FUN_00479a60(0x14);
  bVar3 = local_20 == 0;
  if (bVar3) {
    local_38 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x28))(local_24);
    local_38 = FUN_0051ac05(uVar1);
  }
  FUN_00538d20(local_38);
  if (!bVar3) {
    FUN_00475e70();
  }
  (**(code **)(*param_1 + 0x2c))();
  (**(code **)(*param_1 + 0x30))();
  iVar2 = thunk_FUN_00479a60(0x118);
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    uVar5 = 0;
    uVar1 = FUN_00538910(0);
    local_3c = FUN_0051add6(uVar1,uVar5);
  }
  local_10 = local_3c;
  FUN_005342b0(local_8);
  FUN_005342d0(local_14);
  uVar1 = extraout_ECX;
  FUN_00538a60(local_10);
  FUN_004fff00(uVar1);
  FUN_00475e70();
  FUN_00475e70();
  return;
}


