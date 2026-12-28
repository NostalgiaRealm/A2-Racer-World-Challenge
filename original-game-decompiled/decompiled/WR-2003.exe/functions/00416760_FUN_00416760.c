
/* ==== FUN_00416760 @ 00416760 ==== 
 * signature: undefined FUN_00416760(void)
 * body: 00416760-00416a40
 */

void __fastcall FUN_00416760(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  uint local_4;
  
  local_4 = 0;
  if (*(char *)(param_1 + 0x30) == '\0') {
    FUN_004166d0();
    iVar2 = thunk_FUN_004825b0();
    if (((*(char *)(iVar2 + 0x440) == '\0') &&
        (iVar2 = thunk_FUN_004825b0(), *(int *)(iVar2 + 0x1110) == 0)) &&
       (iVar2 = thunk_FUN_004825b0(), *(int *)(iVar2 + 0x110c) == 0)) {
      iVar2 = FUN_0047bbc0(0x120);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005249ea(2);
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      if ((iVar4 != 0) &&
         (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0)) {
        FUN_004f4230();
      }
      *(int *)(param_1 + 0x3c) = iVar2;
      FUN_0052561a();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
    local_14 = iVar2;
    FUN_00477f50(s_VehicleDriverType_00639db0);
    local_10 = FUN_0049db10(&local_1c);
    FUN_004780a0();
    local_1c = 0;
    if (*(short *)(iVar2 + 0x7c) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar2 + 0x78) + local_1c * 4);
        iVar4 = 0;
        if (iVar2 != 0) {
          iVar4 = *(int *)(iVar2 + 8);
        }
        iVar2 = FUN_005587e1(*(undefined4 *)(*(int *)(iVar4 + 0xa0) + 8),0,
                             &CVehicle::RTTI_Type_Descriptor,
                             &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
        iVar4 = FUN_0047bbc0(0x1b8);
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          local_4 = local_4 | 1;
          uVar6 = local_10;
          uVar5 = FUN_004774b0(local_c,s_AutoPilot_d_0063af80,*(undefined4 *)(iVar2 + 0x2f0),
                               local_10);
          uVar6 = FUN_0054e5f0(uVar5,uVar6);
        }
        if ((local_4 & 1) != 0) {
          local_4 = local_4 & 0xfffffffe;
          FUN_004780a0();
        }
        uVar5 = FUN_005068b0(local_8,iVar2);
        FUN_004c4a50(uVar5);
        FUN_004780a0();
        iVar4 = FUN_0047bbc0(0x10);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_004d58a0(iVar2);
        }
        uVar7 = (uint)*(ushort *)(param_1 + 0x2c);
        if ((uint)*(ushort *)(param_1 + 0x2e) < uVar7 + 1) {
          uVar9 = uVar7;
          if (*(ushort *)(param_1 + 0x2c) < 2) {
            uVar9 = 1;
          }
          local_18 = uVar9 + uVar7;
          if ((uint)DAT_0063fdc4 < uVar9 + uVar7) {
            local_18 = (uint)DAT_0063fdc4;
          }
          uVar8 = FUN_00555760(&local_18);
          FUN_0054f320(*(int *)(param_1 + 0x28),
                       *(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4,uVar8);
          FUN_0047bb80(*(undefined4 *)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x2e) << 2);
          *(undefined4 *)(param_1 + 0x28) = uVar8;
          *(undefined2 *)(param_1 + 0x2e) = (undefined2)local_18;
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar5;
        }
        *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
        uVar7 = (uint)*(ushort *)(param_1 + 0x24);
        if ((uint)*(ushort *)(param_1 + 0x26) < uVar7 + 1) {
          uVar9 = uVar7;
          if (*(ushort *)(param_1 + 0x24) < 2) {
            uVar9 = 1;
          }
          local_18 = uVar9 + uVar7;
          if ((uint)DAT_0063fdc4 < uVar9 + uVar7) {
            local_18 = (uint)DAT_0063fdc4;
          }
          uVar5 = FUN_00555760(&local_18);
          FUN_0054f320(*(int *)(param_1 + 0x20),
                       *(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4,uVar5);
          FUN_0047bb80(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) << 2);
          *(undefined4 *)(param_1 + 0x20) = uVar5;
          *(undefined2 *)(param_1 + 0x26) = (undefined2)local_18;
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar6;
        }
        *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
        local_1c = local_1c + 1;
        iVar2 = local_14;
      } while (local_1c < (int)(uint)*(ushort *)(local_14 + 0x7c));
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}


