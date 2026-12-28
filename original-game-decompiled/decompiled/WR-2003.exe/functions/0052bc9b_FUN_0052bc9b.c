
/* ==== FUN_0052bc9b @ 0052bc9b ==== 
 * signature: undefined FUN_0052bc9b(void)
 * body: 0052bc9b-0052c0b5
 */

void __fastcall FUN_0052bc9b(int param_1)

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
  
  local_8 = FUN_0053a930();
  FUN_00538e10();
  uVar2 = FUN_0053a260();
  local_c = uVar2;
  FUN_0053a770(uVar2);
  FUN_0053a750();
  cVar1 = FUN_0053ba10(uVar2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x7c) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x7c) = 3;
  }
  iVar3 = FUN_0053b540();
  if (iVar3 == 0) {
    iVar3 = FUN_0053aac0();
    if (iVar3 != 0) {
      local_30 = FUN_0053aac0();
      piVar4 = (int *)FUN_0053ab40(1);
      (**(code **)(*piVar4 + 0x94))();
      piVar4 = (int *)FUN_0053ab60(0);
      (**(code **)(*piVar4 + 0x94))();
      uVar2 = FUN_0053d210(0xbed);
      FUN_0051bd96(uVar2);
      FUN_0051bce2(local_40,local_30);
      uVar2 = FUN_004a8f30();
      uVar2 = FUN_0053aca0(uVar2);
      FUN_0051bdd9(uVar2);
      FUN_004780a0();
      iVar3 = local_30;
      thunk_FUN_004825b0(local_30);
      FUN_005381e0();
      FUN_00538d80();
      uVar2 = FUN_00538360(iVar3);
      iVar3 = local_30;
      FUN_00538e10(local_30,uVar2);
      FUN_0053aaa0(iVar3);
      FUN_0050d740(uVar2);
      FUN_0053ab40();
      local_24 = FUN_0046ae30();
      uVar9 = 0;
      uVar6 = 8;
      uVar2 = extraout_ECX_00;
      FUN_0041b670(local_24);
      FUN_004a6090(uVar2,uVar6,uVar9);
      iVar3 = local_30;
      FUN_00538e10(local_30);
      FUN_0053aaa0(iVar3);
      uVar2 = FUN_0053aa60();
      FUN_004882e0(uVar2);
      FUN_0056bf90(0xbf800000,1);
      FUN_0056c210();
      FUN_0056c5a0();
      local_28 = 0x14;
      uVar2 = 0;
      iVar3 = local_30;
      FUN_0053a770(local_30,0);
      FUN_00538160(iVar3,uVar2);
      uVar2 = 0;
      iVar3 = local_30 + 0x14;
      FUN_0053a770(iVar3,0);
      FUN_00538160(iVar3,uVar2);
      thunk_FUN_004825b0();
      local_2c = FUN_00539930();
      FUN_00477f50(s_Congrat3_0064c48c);
      puVar7 = local_48;
      FUN_00539f70(puVar7);
      FUN_00506ed0(puVar7);
      FUN_004780a0();
      FUN_0053a8d0(0);
    }
  }
  else {
    local_20 = FUN_0053b540();
    piVar4 = (int *)FUN_0053ab40(0);
    (**(code **)(*piVar4 + 0x94))();
    piVar4 = (int *)FUN_0053ab60(1);
    (**(code **)(*piVar4 + 0x94))();
    uVar2 = FUN_0053d210(0xbec);
    FUN_0051bd96(uVar2);
    uVar2 = FUN_0053aca0(&DAT_00666490);
    FUN_0051bdd9(uVar2);
    uVar2 = local_20;
    FUN_00538e10(local_20);
    local_14 = FUN_0053aa80(uVar2);
    uVar2 = local_20;
    thunk_FUN_004825b0(local_20);
    FUN_005381e0();
    FUN_00538d80();
    uVar2 = FUN_005383c0(uVar2);
    FUN_0050cd50(uVar2);
    pcVar8 = s_NulUnlockedCar_0064c470;
    FUN_0053ab20(s_NulUnlockedCar_0064c470,&DAT_00666f00);
    piVar4 = (int *)FUN_00404790();
    (**(code **)(*piVar4 + 0x50))();
    local_10 = (int *)FUN_005389a0(pcVar8);
    local_1c = 0;
    while (uVar5 = FUN_005389e0(), local_1c < uVar5) {
      (**(code **)(*local_10 + 0xa4))(local_34,local_1c);
      FUN_004fbcc0();
      local_1c = local_1c + 1;
    }
    FUN_0053a9e0(0x40f00000);
    uVar2 = FUN_0053aa00(1);
    (**(code **)(*local_10 + 0x9c))(uVar2);
    uVar6 = FUN_0053aa20(0);
    uVar2 = extraout_ECX;
    FUN_0041b670(local_10);
    FUN_0053aa40(uVar2,uVar6);
    FUN_0048a9a0(uVar2,uVar6);
    FUN_0056bf90(0xbf800000,1);
    FUN_0056c210();
    FUN_0056c5a0();
    uVar6 = 0;
    uVar2 = local_20;
    FUN_0053a770(local_20,0);
    FUN_00538180(uVar2,uVar6);
    thunk_FUN_004825b0();
    local_18 = FUN_00539930();
    FUN_00477f50(s_Congrat2_0064c480);
    puVar7 = local_3c;
    FUN_00539f70(puVar7);
    FUN_00506ed0(puVar7);
    FUN_004780a0();
    FUN_00539c10(0);
    iVar3 = FUN_0053aac0();
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  return;
}


