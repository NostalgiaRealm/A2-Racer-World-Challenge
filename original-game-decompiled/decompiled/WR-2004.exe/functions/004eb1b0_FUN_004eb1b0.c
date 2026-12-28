
/* ==== FUN_004eb1b0 @ 004eb1b0 ==== 
 * signature: undefined FUN_004eb1b0(void)
 * body: 004eb1b0-004eb5cc
 */

void __fastcall FUN_004eb1b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 local_50 [8];
  undefined1 local_48 [4];
  float local_44;
  undefined1 local_40 [8];
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  uint local_4;
  
  uVar9 = 0;
  local_4 = 0;
  iVar2 = FUN_00478670(s_ColorJitter_00638318,*(undefined4 *)(param_1 + 8));
  if ((iVar2 < 0) || (3 < iVar2)) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 8) = iVar2;
  fVar10 = (float10)FUN_004785c0(s_MinColorJitterTime_00638304,*(undefined4 *)(param_1 + 0xc));
  *(float *)(param_1 + 0xc) = (float)fVar10;
  fVar10 = (float10)FUN_004785c0(s_MaxColorJitterTime_006382f0,*(undefined4 *)(param_1 + 0x10));
  *(float *)(param_1 + 0x10) = (float)fVar10;
  fVar10 = (float10)FUN_004785c0(s_EndColorAlpha_006393fc,0);
  local_44 = (float)fVar10;
  local_58 = 0;
  local_54 = -1;
  do {
    iVar2 = local_54;
    if (local_54 == -1) {
      uVar9 = uVar9 | 1;
      local_4 = uVar9;
      uVar3 = FUN_00475d20(s_StartColor_006393f0);
    }
    else {
      uVar9 = uVar9 | 2;
      local_4 = uVar9;
      uVar3 = FUN_00475330(local_50,s_StartColor_d_006393e0,local_54);
    }
    FUN_00475e60(uVar3);
    if ((uVar9 & 2) != 0) {
      uVar9 = uVar9 & 0xfffffffd;
      local_4 = uVar9;
      FUN_00475e70();
    }
    if ((uVar9 & 1) != 0) {
      uVar9 = uVar9 & 0xfffffffe;
      local_4 = uVar9;
      FUN_00475e70();
    }
    iVar4 = FUN_00478fb0(local_64 + 6);
    if (iVar4 == 0) {
      local_58 = local_58 + 1;
      if (10 < local_58) {
        FUN_00475e70();
        break;
      }
    }
    else {
      uVar3 = FUN_00479110(local_48);
      FUN_00487540(&local_24,uVar3,0);
      FUN_00475e70();
      uVar1 = local_20;
      uVar3 = local_24;
      local_2c = local_1c;
      local_34 = local_24;
      local_30 = local_20;
      local_28 = local_44;
      if (iVar2 == -1) {
        local_4 = local_4 | 4;
        uVar5 = FUN_00475d20(s_EndColor_006393d4);
      }
      else {
        local_4 = local_4 | 8;
        uVar5 = FUN_00475330(local_40,s_EndColor_d_006393c8,iVar2);
      }
      FUN_00475e60(uVar5);
      if ((local_4 & 8) != 0) {
        local_4 = local_4 & 0xfffffff7;
        FUN_00475e70();
      }
      if ((local_4 & 4) != 0) {
        local_4 = local_4 & 0xfffffffb;
        FUN_00475e70();
      }
      iVar2 = FUN_00478fb0(local_5c + 6);
      if (iVar2 != 0) {
        uVar5 = FUN_00479110(local_38);
        FUN_00487540(&local_14,uVar5,0);
        local_34 = local_14;
        local_30 = local_10;
        local_2c = local_c;
        local_28 = local_8;
        FUN_00475e70();
      }
      uVar9 = (uint)*(ushort *)(param_1 + 0x18);
      if ((uint)*(ushort *)(param_1 + 0x1a) < uVar9 + 1) {
        uVar8 = uVar9;
        if (uVar9 < 2) {
          uVar8 = 1;
        }
        local_60 = uVar9 + uVar8;
        if ((uint)DAT_00631b00 < uVar9 + uVar8) {
          local_60 = (uint)DAT_00631b00;
        }
        uVar5 = FUN_0048bf50(&local_60);
        FUN_0041bfb0(*(int *)(param_1 + 0x14),
                     (uint)*(ushort *)(param_1 + 0x18) * 0x10 + *(int *)(param_1 + 0x14),uVar5);
        FUN_00479a20(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 4);
        *(undefined4 *)(param_1 + 0x14) = uVar5;
        *(undefined2 *)(param_1 + 0x1a) = (undefined2)local_60;
      }
      puVar6 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x18) * 0x10 + *(int *)(param_1 + 0x14));
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = uVar3;
        puVar6[1] = uVar1;
        puVar6[2] = local_1c;
        puVar6[3] = local_18;
      }
      *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
      uVar9 = (uint)*(ushort *)(param_1 + 0x20);
      if ((uint)*(ushort *)(param_1 + 0x22) < uVar9 + 1) {
        uVar8 = uVar9;
        if (uVar9 < 2) {
          uVar8 = 1;
        }
        uVar7 = uVar9 + uVar8;
        if ((uint)DAT_00631b00 < uVar9 + uVar8) {
          uVar7 = (uint)DAT_00631b00;
        }
        FUN_004f7920(uVar7);
      }
      puVar6 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x20) * 0x10 + *(int *)(param_1 + 0x1c));
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_34;
        puVar6[1] = local_30;
        puVar6[2] = local_2c;
        puVar6[3] = local_28;
      }
      *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
      FUN_00475e70();
      uVar9 = local_4;
      iVar2 = local_54;
    }
    FUN_00475e70();
    local_54 = iVar2 + 1;
  } while (local_54 < 100);
  if (*(short *)(param_1 + 0x18) == 0) {
    FUN_00479a20(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) << 4);
    *(undefined2 *)(param_1 + 0x20) = 0;
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(int *)(param_1 + 0x1c) = 0;
    local_28 = 0.0;
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
    if (*(short *)(param_1 + 0x22) == 0) {
      uVar3 = FUN_004bf5f0(1);
      FUN_004f7920(uVar3);
    }
    puVar6 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x20) * 0x10 + *(int *)(param_1 + 0x1c));
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = local_34;
      puVar6[1] = local_30;
      puVar6[2] = local_2c;
      puVar6[3] = local_28;
    }
    *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
    FUN_004f79d0(1);
    uVar3 = CRect::CRect((CRect *)&local_14,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
    FUN_0048b930(uVar3);
  }
  return;
}


