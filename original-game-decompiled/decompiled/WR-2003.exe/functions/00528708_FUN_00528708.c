
/* ==== FUN_00528708 @ 00528708 ==== 
 * signature: undefined FUN_00528708(void)
 * body: 00528708-00528c38
 */

void __fastcall FUN_00528708(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 1;
  FUN_0053a930(1);
  local_c = FUN_0050ad60(uVar5);
  uVar5 = 2;
  FUN_0053a930(2);
  local_10 = FUN_0050ad60(uVar5);
  thunk_FUN_004825b0();
  local_8 = FUN_00539930();
  if (*(int *)(param_1 + 0xf4) == 1) {
    FUN_0053a930();
    iVar1 = FUN_00538740();
    if (iVar1 == 0) {
      iVar1 = FUN_00538c00();
      if (iVar1 == 1) {
        uVar5 = FUN_0053acc0(0xbe5);
        FUN_0051bd96(uVar5);
        FUN_00477f50(s_Wrecked_0064c0c4);
        puVar6 = local_24;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
        *(undefined1 *)(param_1 + 0xf8) = 1;
      }
      else {
        uVar5 = FUN_0053acc0(0xbc6);
        FUN_0051bd96(uVar5);
      }
    }
    else if (iVar1 == 1) {
      iVar1 = FUN_00538c00();
      if (iVar1 == 1) {
        uVar5 = FUN_0053acc0(0xbe5);
        FUN_0051bd96(uVar5);
        FUN_00477f50(s_Wrecked_0064c0a8);
        puVar6 = local_18;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
        *(undefined1 *)(param_1 + 0xf8) = 1;
      }
      else {
        FUN_0053a930();
        iVar1 = FUN_0053a400();
        if (iVar1 == 0) {
          uVar5 = FUN_0053acc0(0xbc6);
          FUN_0051bd96(uVar5);
          *(undefined1 *)(param_1 + 0xf8) = 1;
        }
        else {
          fVar3 = (float10)FUN_0053a240();
          FUN_0053a930();
          fVar4 = (float10)FUN_0053ace0();
          if (fVar4 < (float10)(float)fVar3) {
            uVar5 = FUN_0053acc0(0xbcc);
            FUN_0051bd96(uVar5);
            FUN_00477f50(s_YouLoose_0064c0b8);
            puVar6 = local_20;
            FUN_00539f70(puVar6);
            FUN_00506ed0(puVar6);
            FUN_004780a0();
            *(undefined1 *)(param_1 + 0xf8) = 1;
          }
          else {
            uVar5 = FUN_0053acc0(0xbcb);
            FUN_0051bd96(uVar5);
            FUN_00477f50(s_Winner2_0064c0b0);
            puVar6 = local_1c;
            FUN_00539f70(puVar6);
            FUN_00506ed0(puVar6);
            FUN_004780a0();
            *(undefined1 *)(param_1 + 0xf8) = 1;
          }
        }
      }
    }
    else if (iVar1 == 2) {
      iVar1 = FUN_00538c00();
      if ((iVar1 == 1) && (iVar1 = FUN_00538c00(), iVar1 == 1)) {
        uVar5 = FUN_0053d210(0xbdd);
        FUN_0051bd96(uVar5);
        uVar5 = FUN_0053aca0(0xbdd);
        FUN_0051bd96(uVar5);
      }
      else {
        uVar5 = FUN_0053d210(0xbc6);
        FUN_0051bd96(uVar5);
        uVar5 = FUN_0053aca0(0xbc6);
        FUN_0051bd96(uVar5);
      }
    }
  }
  else if (*(int *)(param_1 + 0xf4) == 2) {
    FUN_0053a930();
    iVar1 = FUN_00538740();
    if (iVar1 == 0) {
      uVar5 = FUN_0053b520();
      uVar5 = FUN_0051bc6d(uVar5);
      uVar5 = FUN_0053b560(uVar5);
      FUN_0051bd96(uVar5);
      iVar1 = FUN_0053b520();
      if (iVar1 == 1) {
        FUN_00477f50(s_Winner_0064c0dc);
        puVar6 = local_30;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
      }
      else if (iVar1 == 2) {
        FUN_00477f50(s_place2_0064c0e4);
        puVar6 = local_34;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
      }
      else if (iVar1 == 3) {
        FUN_00477f50(s_place3_0064c0ec);
        puVar6 = local_38;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
      }
      else {
        FUN_00477f50(s_PlaceLast_0064c0f4);
        puVar6 = local_3c;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
      }
    }
    else if (iVar1 == 1) {
      uVar5 = FUN_0053acc0(&DAT_00666468);
      FUN_0051bdd9(uVar5);
    }
    else if (iVar1 == 2) {
      iVar1 = FUN_0053b520();
      iVar2 = FUN_0053b520();
      local_14 = CONCAT31(local_14._1_3_,iVar1 < iVar2);
      iVar1 = FUN_00538c00();
      if (iVar1 == 1) {
        uVar5 = FUN_0053d210(0xbe5);
        FUN_0051bd96(uVar5);
      }
      else if ((local_14 & 0xff) == 0) {
        uVar5 = FUN_0053d210(0xbc8);
        FUN_0051bd96(uVar5);
      }
      else {
        uVar5 = FUN_0053d210(0xbdb);
        FUN_0051bd96(uVar5);
        FUN_00477f50(s_WinPL1_0064c0cc);
        puVar6 = local_28;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
      }
      iVar1 = FUN_00538c00();
      if (iVar1 == 1) {
        uVar5 = FUN_0053aca0(0xbe5);
        FUN_0051bd96(uVar5);
      }
      else if ((local_14 & 0xff) == 0) {
        uVar5 = FUN_0053aca0(0xbdc);
        FUN_0051bd96(uVar5);
        FUN_00477f50(s_WinPL2_0064c0d4);
        puVar6 = local_2c;
        FUN_00539f70(puVar6);
        FUN_00506ed0(puVar6);
        FUN_004780a0();
      }
      else {
        uVar5 = FUN_0053aca0(0xbc8);
        FUN_0051bd96(uVar5);
      }
    }
  }
  return;
}


