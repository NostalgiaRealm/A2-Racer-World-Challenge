
/* ==== FUN_0051ede2 @ 0051ede2 ==== 
 * signature: undefined FUN_0051ede2(void)
 * body: 0051ede2-0051ef56
 */

void __fastcall FUN_0051ede2(int *param_1)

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
  
  thunk_FUN_004825b0();
  local_18 = FUN_00481f60();
  (**(code **)(*param_1 + 0x24))(local_1c);
  uVar1 = FUN_004a8f30();
  local_c = FUN_00479ef0(uVar1);
  FUN_004780a0();
  puVar4 = &DAT_00666348;
  uVar1 = FUN_004a8f30(&DAT_00666348);
  FUN_0047ad10(local_8,uVar1,puVar4);
  puVar4 = &DAT_00666354;
  uVar1 = FUN_004a8f30(&DAT_00666354);
  FUN_0047ad10(local_14,uVar1,puVar4);
  local_20 = FUN_00423d90(0x14);
  bVar3 = local_20 == 0;
  if (bVar3) {
    local_38 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x28))(local_24);
    local_38 = FUN_0051f88a(uVar1);
  }
  FUN_0053ddc0(local_38);
  if (!bVar3) {
    FUN_004780a0();
  }
  (**(code **)(*param_1 + 0x2c))();
  (**(code **)(*param_1 + 0x30))();
  iVar2 = FUN_00423d90(0x118);
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    uVar5 = 0;
    uVar1 = FUN_0053d5f0(0);
    local_3c = FUN_0051fa5b(uVar1,uVar5);
  }
  local_10 = local_3c;
  FUN_00539040(local_8);
  FUN_00539060(local_14);
  uVar1 = extraout_ECX;
  FUN_0053dbd0(local_10);
  FUN_005049d0(uVar1);
  FUN_004780a0();
  FUN_004780a0();
  return;
}


