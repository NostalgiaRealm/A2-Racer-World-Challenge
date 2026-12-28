
/* ==== FUN_00527618 @ 00527618 ==== 
 * signature: undefined FUN_00527618(void)
 * body: 00527618-00527cb3
 */

void __fastcall FUN_00527618(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [8];
  undefined1 local_48 [4];
  undefined1 local_44 [8];
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  local_8 = FUN_0053a930();
  *(undefined4 *)(param_1 + 0x7c) = 2;
  piVar2 = (int *)FUN_0053ab80(0);
  (**(code **)(*piVar2 + 0x94))();
  iVar3 = FUN_0053b540();
  if (iVar3 == 0) {
    iVar3 = FUN_0053aac0();
    if (iVar3 == 0) {
      cVar1 = FUN_0053aae0();
      if (cVar1 == '\0') {
        cVar1 = FUN_0053ab00();
        if (cVar1 != '\0') {
          uVar6 = 0;
          uVar4 = 6;
          thunk_FUN_004825b0(6,0);
          FUN_00539930();
          FUN_005073a0(uVar4,uVar6);
          piVar2 = (int *)FUN_0053ab40(0);
          (**(code **)(*piVar2 + 0x94))();
          piVar2 = (int *)FUN_0053ab60(0);
          (**(code **)(*piVar2 + 0x94))();
          piVar2 = (int *)FUN_0053ab80(1);
          (**(code **)(*piVar2 + 0x94))();
          uVar4 = FUN_0053d210(0xbda);
          FUN_0051bd96(uVar4);
          uVar4 = FUN_0053aca0(&DAT_00666448);
          FUN_0051bdd9(uVar4);
          for (local_38 = 0; local_38 < 0x28; local_38 = local_38 + 1) {
            uVar4 = 0;
            iVar3 = local_38 + 1;
            FUN_0053a770(iVar3,0);
            FUN_00538160(iVar3,uVar4);
          }
          for (local_38 = 0; local_38 < 0x18; local_38 = local_38 + 1) {
            uVar4 = 0;
            iVar3 = local_38 + 1;
            FUN_0053a770(iVar3,0);
            FUN_00538180(iVar3,uVar4);
          }
          uVar4 = 0;
          FUN_0053a770(0);
          FUN_005381a0(uVar4);
          thunk_FUN_004825b0();
          local_34 = FUN_00539930();
          FUN_00477f50(s_Congrat5_0064c058);
          puVar7 = local_58;
          FUN_00539f70(puVar7);
          FUN_00506ed0(puVar7);
          FUN_004780a0();
          FUN_0053a910(0);
        }
      }
      else {
        piVar2 = (int *)FUN_0053ab40(0);
        (**(code **)(*piVar2 + 0x94))();
        piVar2 = (int *)FUN_0053ab60(0);
        (**(code **)(*piVar2 + 0x94))();
        uVar4 = FUN_0053d210(0xbd4);
        FUN_0051bd96(uVar4);
        uVar4 = FUN_0053aca0(&DAT_00666444);
        FUN_0051bdd9(uVar4);
        uVar4 = 0;
        FUN_0053a770(0);
        FUN_005381a0(uVar4);
        thunk_FUN_004825b0();
        local_30 = FUN_00539930();
        FUN_00477f50(s_Congrat4_0064c04c);
        puVar7 = local_54;
        FUN_00539f70(puVar7);
        FUN_00506ed0(puVar7);
        FUN_004780a0();
        FUN_0053a8f0(0);
        cVar1 = FUN_0053ab00();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x7c) = 1;
        }
      }
    }
    else {
      local_2c = FUN_0053aac0();
      piVar2 = (int *)FUN_0053ab40(1);
      (**(code **)(*piVar2 + 0x94))();
      piVar2 = (int *)FUN_0053ab60(0);
      (**(code **)(*piVar2 + 0x94))();
      uVar4 = FUN_0053d210(0xbed);
      FUN_0051bd96(uVar4);
      FUN_0051bce2(local_48,local_2c);
      uVar4 = FUN_004a8f30();
      uVar4 = FUN_0053aca0(uVar4);
      FUN_0051bdd9(uVar4);
      FUN_004780a0();
      iVar3 = local_2c;
      thunk_FUN_004825b0(local_2c);
      FUN_005381e0();
      FUN_00538d80();
      uVar4 = FUN_00538360(iVar3);
      iVar3 = local_2c;
      FUN_00538e10(local_2c,uVar4);
      FUN_0053aaa0(iVar3);
      FUN_0050d740(uVar4);
      FUN_0053ab40();
      local_20 = FUN_0046ae30();
      uVar9 = 0;
      uVar6 = 8;
      uVar4 = extraout_ECX_00;
      FUN_0041b670(local_20);
      FUN_004a6090(uVar4,uVar6,uVar9);
      iVar3 = local_2c;
      FUN_00538e10(local_2c);
      FUN_0053aaa0(iVar3);
      uVar4 = FUN_0053aa60();
      FUN_004882e0(uVar4);
      FUN_0056bf90(0xbf800000,1);
      FUN_0056c210();
      FUN_0056c5a0();
      local_24 = 0x14;
      uVar4 = 0;
      iVar3 = local_2c;
      FUN_0053a770(local_2c,0);
      FUN_00538160(iVar3,uVar4);
      uVar4 = 0;
      iVar3 = local_2c + 0x14;
      FUN_0053a770(iVar3,0);
      FUN_00538160(iVar3,uVar4);
      thunk_FUN_004825b0();
      local_28 = FUN_00539930();
      FUN_00477f50(s_Congrat3_0064c040);
      puVar7 = local_50;
      FUN_00539f70(puVar7);
      FUN_00506ed0(puVar7);
      FUN_004780a0();
      FUN_0053a8d0(0);
      cVar1 = FUN_0053aae0();
      if ((cVar1 != '\0') || (cVar1 = FUN_0053ab00(), cVar1 != '\0')) {
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
    }
  }
  else {
    local_1c = FUN_0053b540();
    piVar2 = (int *)FUN_0053ab40(0);
    (**(code **)(*piVar2 + 0x94))();
    piVar2 = (int *)FUN_0053ab60(1);
    (**(code **)(*piVar2 + 0x94))();
    uVar4 = FUN_0053d210(0xbec);
    FUN_0051bd96(uVar4);
    uVar4 = FUN_0053aca0(&DAT_00666440);
    FUN_0051bdd9(uVar4);
    uVar4 = local_1c;
    FUN_00538e10(local_1c);
    local_10 = FUN_0053aa80(uVar4);
    uVar4 = local_1c;
    thunk_FUN_004825b0(local_1c);
    FUN_005381e0();
    FUN_00538d80();
    uVar4 = FUN_005383c0(uVar4);
    FUN_0050cd50(uVar4);
    pcVar8 = s_NulUnlockedCar_0064c024;
    FUN_0053ab20(s_NulUnlockedCar_0064c024,&DAT_00666f00);
    piVar2 = (int *)FUN_00404790();
    (**(code **)(*piVar2 + 0x50))();
    local_c = (int *)FUN_005389a0(pcVar8);
    local_18 = 0;
    while (uVar5 = FUN_005389e0(), local_18 < uVar5) {
      (**(code **)(*local_c + 0xa4))(local_3c,local_18);
      FUN_004fbcc0();
      local_18 = local_18 + 1;
    }
    FUN_0053a9e0(0x40f00000);
    uVar4 = FUN_0053aa00(1);
    (**(code **)(*local_c + 0x9c))(uVar4);
    uVar6 = FUN_0053aa20(0);
    uVar4 = extraout_ECX;
    FUN_0041b670(local_c);
    FUN_0053aa40(uVar4,uVar6);
    FUN_0048a9a0(uVar4,uVar6);
    FUN_0056bf90(0xbf800000,1);
    FUN_0056c210();
    FUN_0056c5a0();
    uVar6 = 0;
    uVar4 = local_1c;
    FUN_0053a770(local_1c,0);
    FUN_00538180(uVar4,uVar6);
    thunk_FUN_004825b0();
    local_14 = FUN_00539930();
    FUN_00477f50(s_Congrat2_0064c034);
    puVar7 = local_44;
    FUN_00539f70(puVar7);
    FUN_00506ed0(puVar7);
    FUN_004780a0();
    FUN_00539c10(0);
    iVar3 = FUN_0053aac0();
    if (((iVar3 != 0) || (cVar1 = FUN_0053aae0(), cVar1 != '\0')) ||
       (cVar1 = FUN_0053ab00(), cVar1 != '\0')) {
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  return;
}


