
/* ==== FUN_00532eb4 @ 00532eb4 ==== 
 * signature: undefined FUN_00532eb4(void)
 * body: 00532eb4-0053326f
 */

void __fastcall FUN_00532eb4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined1 local_50 [8];
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  int local_2c;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00538e10();
  iVar2 = FUN_00538c00();
  if (iVar2 == 1) {
    FUN_0041b9c0(1);
    FUN_00538e10();
    FUN_00539f30();
    FUN_00539f10();
    local_8 = what();
    for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
      iVar2 = local_14;
      FUN_00538e10(local_14);
      FUN_00539f30();
      FUN_00539f10();
      local_40 = FUN_0053c710(iVar2);
      FUN_0053d330(&local_40);
    }
    iVar2 = local_8;
    FUN_0053c5c0(local_8);
    FUN_0053c630(iVar2);
    FUN_00538e10();
    local_44 = FUN_0053b500();
    local_44 = local_44 + 1;
    iVar2 = FUN_0053d8d0(&local_44,0,0xffffffff);
    local_18 = iVar2;
    if (iVar2 == -1) {
      uVar4 = 0;
      FUN_0053c5c0(0);
      FUN_0053c650(uVar4);
    }
    else {
      FUN_0053c5c0(iVar2);
      FUN_0053c650(iVar2);
    }
  }
  else {
    local_8 = 0x18;
    puVar9 = &DAT_006664d8;
    pcVar7 = s_vehicles_0064cb64;
    pcVar6 = s_order_0064cb70;
    puVar5 = local_1c;
    thunk_FUN_004825b0(puVar5,s_order_0064cb70,s_vehicles_0064cb64,&DAT_006664d8);
    FUN_00481f60();
    FUN_00479e00(puVar5,pcVar6,pcVar7,puVar9);
    FUN_0047c060(local_1c);
    FUN_0041b9c0(1);
    for (local_20 = 0; local_20 < local_8; local_20 = local_20 + 1) {
      local_30 = FUN_0053c600(local_20);
      FUN_0053d330(&local_30);
    }
    iVar2 = local_8;
    FUN_0053c5c0(local_8);
    FUN_0053c630(iVar2);
    uVar4 = *(undefined4 *)(param_1 + 0x7c);
    FUN_0053a770(uVar4);
    FUN_00539d90();
    local_48 = FUN_00539cb0(uVar4);
    local_48 = local_48 + 1;
    iVar2 = FUN_0053d8d0(&local_48,0,0xffffffff);
    local_2c = iVar2;
    if (iVar2 == -1) {
      uVar4 = 0;
      FUN_0053c5c0(0);
      FUN_0053c650(uVar4);
    }
    else {
      FUN_0053c5c0(iVar2);
      FUN_0053c650(iVar2);
    }
    FUN_0053c730();
    FUN_004780a0();
  }
  for (local_10 = -3; local_10 < local_8 + 4; local_10 = local_10 + 1) {
    puVar3 = (undefined4 *)FUN_0053d3f0((local_10 + local_8 * 3) % local_8);
    uVar4 = *puVar3;
    local_38 = uVar4;
    FUN_00538e10(uVar4);
    FUN_0053aa80(uVar4);
    local_3c = FUN_0053c6b0();
    cVar1 = FUN_0053377c(local_38);
    if (cVar1 != '\0') {
      uVar4 = local_38;
      FUN_00538e10(local_38);
      FUN_0053aa80(uVar4);
      local_3c = FUN_0053c6d0();
    }
    uVar4 = FUN_0053d5f0();
    FUN_0041b670(uVar4);
    uVar10 = 0;
    uVar8 = 8;
    uVar4 = extraout_ECX;
    FUN_0050fda0(local_34);
    FUN_004a6090(uVar4,uVar8,uVar10);
    uVar4 = local_3c;
    FUN_0053d5f0(local_3c);
    FUN_004882e0(uVar4);
    FUN_0041b690();
  }
  uVar8 = 1;
  uVar4 = 0xbf800000;
  FUN_0053c5c0(0xbf800000,1);
  FUN_0046ae30();
  FUN_0056bf90(uVar4,uVar8);
  FUN_0053c5c0();
  FUN_0046ae30();
  FUN_0056c210();
  FUN_0053c5c0();
  FUN_0046ae30();
  FUN_0056c5a0();
  *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
  FUN_005337cd();
  thunk_FUN_004825b0();
  local_c = FUN_00539930();
  FUN_00477f50(s_SelectCar_0064cb78);
  puVar5 = local_50;
  FUN_00539f70(puVar5);
  FUN_00506ed0(puVar5);
  FUN_004780a0();
  return;
}


