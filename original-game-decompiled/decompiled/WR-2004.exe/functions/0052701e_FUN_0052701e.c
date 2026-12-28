
/* ==== FUN_0052701e @ 0052701e ==== 
 * signature: undefined FUN_0052701e(void)
 * body: 0052701e-00527438
 */

void __fastcall FUN_0052701e(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined1 local_48 [8];
  undefined1 local_40 [4];
  undefined1 local_3c [8];
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = FUN_00535ae0();
  FUN_005340e0();
  uVar2 = FUN_00534f20();
  local_c = uVar2;
  FUN_00534be0(uVar2);
  FUN_005349b0();
  cVar1 = FUN_005368f0(uVar2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x7c) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x7c) = 3;
  }
  iVar3 = FUN_005364b0();
  if (iVar3 == 0) {
    iVar3 = FUN_00535ba0();
    if (iVar3 != 0) {
      local_30 = FUN_00535ba0();
      piVar4 = (int *)FUN_00535c20(1);
      (**(code **)(*piVar4 + 0x94))();
      piVar4 = (int *)FUN_00535c40(0);
      (**(code **)(*piVar4 + 0x94))();
      uVar2 = FUN_00536840(0xbed);
      FUN_00517103(uVar2);
      FUN_0051704f(local_40,local_30);
      uVar2 = FUN_004a6880();
      uVar2 = FUN_00535c60(uVar2);
      FUN_00517146(uVar2);
      FUN_00475e70();
      iVar3 = local_30;
      thunk_FUN_00480530(local_30);
      FUN_005335c0();
      FUN_00534050();
      uVar2 = FUN_00533740(iVar3);
      iVar3 = local_30;
      FUN_005340e0(local_30,uVar2);
      FUN_00535b80(iVar3);
      FUN_00508b20(uVar2);
      FUN_00535c20();
      local_24 = FUN_00469100();
      uVar9 = 0;
      uVar6 = 8;
      uVar2 = extraout_ECX_00;
      FUN_0041b5b0(local_24);
      FUN_00535ca0(uVar2,uVar6,uVar9);
      iVar3 = local_30;
      FUN_005340e0(local_30);
      FUN_00535b80(iVar3);
      uVar2 = FUN_00535b40();
      FUN_00486270(uVar2);
      FUN_005668b0(0xbf800000,1);
      FUN_00566b50();
      FUN_00566ed0();
      local_28 = 0x14;
      uVar2 = 0;
      iVar3 = local_30;
      FUN_00534be0(local_30,0);
      FUN_00533540(iVar3,uVar2);
      uVar2 = 0;
      iVar3 = local_30 + 0x14;
      FUN_00534be0(iVar3,0);
      FUN_00533540(iVar3,uVar2);
      thunk_FUN_00480530();
      local_2c = FUN_00534bc0();
      FUN_00475d20(s_Congrat3_0063df18);
      puVar7 = local_48;
      FUN_005351e0(puVar7);
      FUN_00502320(puVar7);
      FUN_00475e70();
      FUN_00535a80(0);
    }
  }
  else {
    local_20 = FUN_005364b0();
    piVar4 = (int *)FUN_00535c20(0);
    (**(code **)(*piVar4 + 0x94))();
    piVar4 = (int *)FUN_00535c40(1);
    (**(code **)(*piVar4 + 0x94))();
    uVar2 = FUN_00536840(0xbec);
    FUN_00517103(uVar2);
    uVar2 = FUN_00535c60(&DAT_00657e9b);
    FUN_00517146(uVar2);
    uVar2 = local_20;
    FUN_005340e0(local_20);
    local_14 = FUN_00535b60(uVar2);
    uVar2 = local_20;
    thunk_FUN_00480530(local_20);
    FUN_005335c0();
    FUN_00534050();
    uVar2 = FUN_00533780(uVar2);
    FUN_00508090(uVar2);
    pcVar8 = s_NulUnlockedCar_0063defc;
    FUN_00535c00(s_NulUnlockedCar_0063defc,&DAT_00658890);
    piVar4 = (int *)FUN_00404680();
    (**(code **)(*piVar4 + 0x50))();
    local_10 = (int *)FUN_00533c80(pcVar8);
    local_1c = 0;
    while (uVar5 = FUN_00533cc0(), local_1c < uVar5) {
      (**(code **)(*local_10 + 0xa4))(local_34,local_1c);
      FUN_0048ba30();
      local_1c = local_1c + 1;
    }
    FUN_00535b00(0x40f00000);
    uVar2 = FUN_005b3d30(1);
    (**(code **)(*local_10 + 0x9c))(uVar2);
    uVar6 = FUN_00535b20(0);
    uVar2 = extraout_ECX;
    FUN_0041b5b0(local_10);
    FUN_00508950(uVar2,uVar6);
    FUN_00488940(uVar2,uVar6);
    FUN_005668b0(0xbf800000,1);
    FUN_00566b50();
    FUN_00566ed0();
    uVar6 = 0;
    uVar2 = local_20;
    FUN_00534be0(local_20,0);
    FUN_00533560(uVar2,uVar6);
    thunk_FUN_00480530();
    local_18 = FUN_00534bc0();
    FUN_00475d20(s_Congrat2_0063df0c);
    puVar7 = local_3c;
    FUN_005351e0(puVar7);
    FUN_00502320(puVar7);
    FUN_00475e70();
    FUN_00535a60(0);
    iVar3 = FUN_00535ba0();
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  return;
}


