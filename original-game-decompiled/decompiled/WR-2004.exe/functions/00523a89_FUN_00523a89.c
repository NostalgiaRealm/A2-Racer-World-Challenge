
/* ==== FUN_00523a89 @ 00523a89 ==== 
 * signature: undefined FUN_00523a89(void)
 * body: 00523a89-00523fbb
 */

void __fastcall FUN_00523a89(int param_1)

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
  undefined1 local_18 [7];
  uint local_11;
  undefined1 uStack_d;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 1;
  FUN_00535ae0(1);
  local_c = FUN_00506140(uVar5);
  uVar5 = 2;
  FUN_00535ae0(2);
  uVar5 = FUN_00506140(uVar5);
  local_11._1_3_ = (undefined3)uVar5;
  uStack_d = (undefined1)((uint)uVar5 >> 0x18);
  thunk_FUN_00480530();
  local_8 = FUN_00534bc0();
  if (*(int *)(param_1 + 0xf4) == 1) {
    FUN_00535ae0();
    iVar1 = FUN_00533ac0();
    if (iVar1 == 0) {
      iVar1 = FUN_00537490();
      if (iVar1 == 1) {
        uVar5 = FUN_00536410(0xbe5);
        FUN_00517103(uVar5);
        FUN_00475d20(s_Wrecked_0063db50);
        puVar6 = local_24;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
        *(undefined1 *)(param_1 + 0xf8) = 1;
      }
      else {
        uVar5 = FUN_00536410(0xbc6);
        FUN_00517103(uVar5);
      }
    }
    else if (iVar1 == 1) {
      iVar1 = FUN_00537490();
      if (iVar1 == 1) {
        uVar5 = FUN_00536410(0xbe5);
        FUN_00517103(uVar5);
        FUN_00475d20(s_Wrecked_0063db34);
        puVar6 = local_18;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
        *(undefined1 *)(param_1 + 0xf8) = 1;
      }
      else {
        FUN_00535ae0();
        iVar1 = FUN_00536620();
        if (iVar1 == 0) {
          uVar5 = FUN_00536410(0xbc6);
          FUN_00517103(uVar5);
          *(undefined1 *)(param_1 + 0xf8) = 1;
        }
        else {
          fVar3 = (float10)FUN_00535440();
          FUN_00535ae0();
          fVar4 = (float10)FUN_00535e30();
          if (fVar4 < (float10)(float)fVar3) {
            uVar5 = FUN_00536410(0xbcc);
            FUN_00517103(uVar5);
            FUN_00475d20(s_YouLoose_0063db44);
            puVar6 = local_20;
            FUN_005351e0(puVar6);
            FUN_00502320(puVar6);
            FUN_00475e70();
            *(undefined1 *)(param_1 + 0xf8) = 1;
          }
          else {
            uVar5 = FUN_00536410(0xbcb);
            FUN_00517103(uVar5);
            FUN_00475d20(s_Winner2_0063db3c);
            puVar6 = local_1c;
            FUN_005351e0(puVar6);
            FUN_00502320(puVar6);
            FUN_00475e70();
            *(undefined1 *)(param_1 + 0xf8) = 1;
          }
        }
      }
    }
    else if (iVar1 == 2) {
      iVar1 = FUN_00537490();
      if ((iVar1 == 1) && (iVar1 = FUN_00537490(), iVar1 == 1)) {
        uVar5 = FUN_00536840(0xbdd);
        FUN_00517103(uVar5);
        uVar5 = FUN_00535c60(0xbdd);
        FUN_00517103(uVar5);
      }
      else {
        uVar5 = FUN_00536840(0xbc6);
        FUN_00517103(uVar5);
        uVar5 = FUN_00535c60(0xbc6);
        FUN_00517103(uVar5);
      }
    }
  }
  else if (*(int *)(param_1 + 0xf4) == 2) {
    FUN_00535ae0();
    iVar1 = FUN_00533ac0();
    if (iVar1 == 0) {
      uVar5 = FUN_00535e10();
      uVar5 = FUN_00516fda(uVar5);
      uVar5 = FUN_00536800(uVar5);
      FUN_00517103(uVar5);
      iVar1 = FUN_00535e10();
      if (iVar1 == 1) {
        FUN_00475d20(s_Winner_0063db68);
        puVar6 = local_30;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
      }
      else if (iVar1 == 2) {
        FUN_00475d20(s_place2_0063db70);
        puVar6 = local_34;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
      }
      else if (iVar1 == 3) {
        FUN_00475d20(s_place3_0063db78);
        puVar6 = local_38;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
      }
      else {
        FUN_00475d20(s_PlaceLast_0063db80);
        puVar6 = local_3c;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
      }
    }
    else if (iVar1 == 1) {
      uVar5 = FUN_00536410(&DAT_00657e91);
      FUN_00517146(uVar5);
    }
    else if (iVar1 == 2) {
      iVar1 = FUN_00535e10();
      iVar2 = FUN_00535e10();
      local_11 = CONCAT31(local_11._1_3_,iVar1 < iVar2);
      iVar1 = FUN_00537490();
      if (iVar1 == 1) {
        uVar5 = FUN_00536840(0xbe5);
        FUN_00517103(uVar5);
      }
      else if ((local_11 & 0xff) == 0) {
        uVar5 = FUN_00536840(0xbc8);
        FUN_00517103(uVar5);
      }
      else {
        uVar5 = FUN_00536840(0xbdb);
        FUN_00517103(uVar5);
        FUN_00475d20(s_WinPL1_0063db58);
        puVar6 = local_28;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
      }
      iVar1 = FUN_00537490();
      if (iVar1 == 1) {
        uVar5 = FUN_00535c60(0xbe5);
        FUN_00517103(uVar5);
      }
      else if ((local_11 & 0xff) == 0) {
        uVar5 = FUN_00535c60(0xbdc);
        FUN_00517103(uVar5);
        FUN_00475d20(s_WinPL2_0063db60);
        puVar6 = local_2c;
        FUN_005351e0(puVar6);
        FUN_00502320(puVar6);
        FUN_00475e70();
      }
      else {
        uVar5 = FUN_00535c60(0xbc8);
        FUN_00517103(uVar5);
      }
    }
  }
  return;
}


