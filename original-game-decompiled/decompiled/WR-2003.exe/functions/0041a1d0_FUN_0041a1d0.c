
/* ==== FUN_0041a1d0 @ 0041a1d0 ==== 
 * signature: undefined FUN_0041a1d0(void)
 * body: 0041a1d0-0041a5de
 */

void __fastcall FUN_0041a1d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int local_54;
  undefined1 local_48 [4];
  int local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0050a9a0();
  iVar1 = FUN_0051f39a(*(undefined4 *)(param_1 + 0x5c));
  FUN_0051f39a(*(undefined4 *)(param_1 + 0x5c));
  iVar2 = FUN_0051f37c(*(undefined4 *)(param_1 + 0x4c),param_1 + 0x24);
  uVar3 = FUN_0051f37c(*(undefined4 *)(param_1 + 0x54),param_1 + 0x38);
  iVar4 = thunk_FUN_004825b0();
  FUN_00507910();
  if (iVar2 == 2) {
    thunk_FUN_004825b0();
    uVar5 = FUN_0051f7bf();
    FUN_0041a5f0(uVar5);
    thunk_FUN_004825b0();
    uVar5 = FUN_00554690();
    FUN_00555100(&local_30,uVar5);
    FUN_0041bad0();
    uVar5 = FUN_00554690();
    FUN_004d6040(uVar5);
    *(undefined4 *)(iVar4 + 0x400) = 1;
    *(undefined4 *)(iVar4 + 0x430) = uVar3;
    *(undefined4 *)(iVar4 + 0x404) = 2;
    uVar3 = FUN_0051f39a(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(iVar4 + 0x408) = uVar3;
    iVar1 = 0;
    do {
      if (iVar1 == 0) {
        local_30 = *(undefined4 *)(param_1 + 0x60);
        local_24 = 1;
        thunk_FUN_004825b0();
        uVar3 = FUN_0051f7bf();
        FUN_0041a640(uVar3);
        local_20 = FUN_00554690();
        local_4 = 5;
      }
      else {
        local_30 = *(undefined4 *)(param_1 + 100);
        local_24 = 2;
        thunk_FUN_004825b0();
        uVar3 = FUN_0051f7bf();
        FUN_0041a640(uVar3);
        local_20 = FUN_00554690();
        local_4 = 0xc;
      }
      local_14 = 0x3f800000;
      local_10 = 0;
      local_c = 1;
      local_1c = iVar1;
      local_18 = iVar1;
      FUN_005079b0(local_2c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    return;
  }
  *(undefined4 *)(iVar4 + 0x3f4) = 0;
  FUN_00477f20();
  thunk_FUN_004825b0();
  uVar5 = FUN_0051f7bf();
  FUN_0041a5f0(uVar5);
  thunk_FUN_004825b0();
  uVar5 = FUN_00554690();
  FUN_00555100(&local_44,uVar5);
  if (local_44 != 0) {
    FUN_00401e50();
  }
  uVar5 = FUN_00554690();
  FUN_004d6040(uVar5);
  puVar7 = local_48;
  puVar6 = &local_40;
  *(undefined4 *)(iVar4 + 0x430) = uVar3;
  thunk_FUN_004825b0(uVar5,puVar6,puVar7);
  FUN_0050bd20(uVar5,puVar6,puVar7);
  *(undefined4 *)(iVar4 + 0x400) = 0;
  *(undefined4 *)(iVar4 + 0x42c) = local_40;
  *(int *)(iVar4 + 0x404) = iVar2;
  uVar3 = FUN_0051f39a(*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(iVar4 + 0x408) = uVar3;
  local_54 = 0;
  if (0 < iVar1) {
    do {
      switch(local_54) {
      case 0:
        local_44 = *(int *)(param_1 + 0x60);
        local_24 = 1;
        thunk_FUN_004825b0();
        uVar3 = FUN_0051f7bf();
        FUN_005550e0(local_3c,uVar3);
        FUN_0041bad0();
        local_20 = FUN_00554690();
        local_4 = 1;
        goto switchD_0041a318_default;
      case 1:
        local_24 = 3;
        thunk_FUN_004825b0();
        uVar3 = FUN_0051f7bf();
        FUN_005550e0(local_38,uVar3);
        break;
      case 2:
        local_24 = 4;
        thunk_FUN_004825b0();
        uVar3 = FUN_0051f7bf();
        FUN_005550e0(local_34,uVar3);
        break;
      case 3:
        local_24 = 5;
        thunk_FUN_004825b0();
        uVar3 = FUN_0051f7bf();
        FUN_005550e0(&local_30,uVar3);
        break;
      default:
        goto switchD_0041a318_default;
      }
      FUN_0041bad0();
      local_20 = FUN_00554690();
switchD_0041a318_default:
      if ((iVar2 == 0) || (local_8 = 1, iVar2 != 1)) {
        local_8 = 0;
      }
      local_10 = 0;
      local_14 = 0x3f800000;
      local_c = 1;
      local_1c = local_54;
      local_18 = local_54;
      FUN_005079b0(local_2c);
      local_54 = local_54 + 1;
    } while (local_54 < iVar1);
  }
  FUN_004780a0();
  return;
}


