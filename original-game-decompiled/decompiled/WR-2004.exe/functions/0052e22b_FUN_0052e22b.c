
/* ==== FUN_0052e22b @ 0052e22b ==== 
 * signature: undefined FUN_0052e22b(void)
 * body: 0052e22b-0052e5e6
 */

void __fastcall FUN_0052e22b(int param_1)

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
  
  FUN_005340e0();
  iVar2 = FUN_00537490();
  if (iVar2 == 1) {
    FUN_0041b570(1);
    FUN_005340e0();
    FUN_005351c0();
    FUN_005351a0();
    local_8 = what();
    for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
      iVar2 = local_14;
      FUN_005340e0(local_14);
      FUN_005351c0();
      FUN_005351a0();
      local_40 = FUN_00537470(iVar2);
      FUN_005380c0(&local_40);
    }
    iVar2 = local_8;
    FUN_00537320(local_8);
    FUN_00537390(iVar2);
    FUN_005340e0();
    local_44 = FUN_00536490();
    local_44 = local_44 + 1;
    iVar2 = FUN_00538510(&local_44,0,0xffffffff);
    local_18 = iVar2;
    if (iVar2 == -1) {
      uVar4 = 0;
      FUN_00537320(0);
      FUN_005373b0(uVar4);
    }
    else {
      FUN_00537320(iVar2);
      FUN_005373b0(iVar2);
    }
  }
  else {
    local_8 = 0x18;
    puVar9 = &DAT_00657ead;
    pcVar7 = s_vehicles_0063e5f0;
    pcVar6 = s_order_0063e5fc;
    puVar5 = local_1c;
    thunk_FUN_00480530(puVar5,s_order_0063e5fc,s_vehicles_0063e5f0,&DAT_00657ead);
    FUN_0047ff00();
    FUN_00477af0(puVar5,pcVar6,pcVar7,puVar9);
    FUN_00479ef0(local_1c);
    FUN_0041b570(1);
    for (local_20 = 0; local_20 < local_8; local_20 = local_20 + 1) {
      local_30 = FUN_00537360(local_20);
      FUN_005380c0(&local_30);
    }
    iVar2 = local_8;
    FUN_00537320(local_8);
    FUN_00537390(iVar2);
    uVar4 = *(undefined4 *)(param_1 + 0x7c);
    FUN_00534be0(uVar4);
    FUN_00534fe0();
    local_48 = FUN_00534ee0(uVar4);
    local_48 = local_48 + 1;
    iVar2 = FUN_00538510(&local_48,0,0xffffffff);
    local_2c = iVar2;
    if (iVar2 == -1) {
      uVar4 = 0;
      FUN_00537320(0);
      FUN_005373b0(uVar4);
    }
    else {
      FUN_00537320(iVar2);
      FUN_005373b0(iVar2);
    }
    FUN_00537da0();
    FUN_00475e70();
  }
  for (local_10 = -3; local_10 < local_8 + 4; local_10 = local_10 + 1) {
    puVar3 = (undefined4 *)FUN_00538160((local_10 + local_8 * 3) % local_8);
    uVar4 = *puVar3;
    local_38 = uVar4;
    FUN_005340e0(uVar4);
    FUN_00535b60(uVar4);
    local_3c = FUN_00537410();
    cVar1 = FUN_0052eaf3(local_38);
    if (cVar1 != '\0') {
      uVar4 = local_38;
      FUN_005340e0(local_38);
      FUN_00535b60(uVar4);
      local_3c = FUN_00537430();
    }
    uVar4 = FUN_00538910();
    FUN_0041b5b0(uVar4);
    uVar10 = 0;
    uVar8 = 8;
    uVar4 = extraout_ECX;
    FUN_004bf620(local_34);
    FUN_00535ca0(uVar4,uVar8,uVar10);
    uVar4 = local_3c;
    FUN_00538910(local_3c);
    FUN_00486270(uVar4);
    FUN_0041b310();
  }
  uVar8 = 1;
  uVar4 = 0xbf800000;
  FUN_00537320(0xbf800000,1);
  FUN_00469100();
  FUN_005668b0(uVar4,uVar8);
  FUN_00537320();
  FUN_00469100();
  FUN_00566b50();
  FUN_00537320();
  FUN_00469100();
  FUN_00566ed0();
  *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
  FUN_0052eb44();
  thunk_FUN_00480530();
  local_c = FUN_00534bc0();
  FUN_00475d20(s_SelectCar_0063e604);
  puVar5 = local_50;
  FUN_005351e0(puVar5);
  FUN_00502320(puVar5);
  FUN_00475e70();
  return;
}


