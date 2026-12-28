
/* ==== FUN_00416430 @ 00416430 ==== 
 * signature: undefined FUN_00416430(void)
 * body: 00416430-00416710
 */

void __fastcall FUN_00416430(int param_1)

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
    FUN_004163b0();
    iVar2 = thunk_FUN_00480530();
    if (((*(char *)(iVar2 + 0x440) == '\0') &&
        (iVar2 = thunk_FUN_00480530(), *(int *)(iVar2 + 0xff0) == 0)) &&
       (iVar2 = thunk_FUN_00480530(), *(int *)(iVar2 + 0xfec) == 0)) {
      iVar2 = FUN_00479a60(0x120);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0051fd69(2);
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      if ((iVar4 != 0) &&
         (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0)) {
        FUN_00401e00();
      }
      *(int *)(param_1 + 0x3c) = iVar2;
      FUN_00520999();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
    local_14 = iVar2;
    FUN_00475d20(s_VehicleDriverType_0062bd44);
    local_10 = FUN_0049b400(&local_1c);
    FUN_00475e70();
    local_1c = 0;
    if (*(short *)(iVar2 + 0x7c) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(iVar2 + 0x78) + local_1c * 4);
        iVar4 = 0;
        if (iVar2 != 0) {
          iVar4 = *(int *)(iVar2 + 8);
        }
        iVar2 = FUN_00552c91(*(undefined4 *)(*(int *)(iVar4 + 0xa0) + 8),0,
                             &CVehicle::RTTI_Type_Descriptor,
                             &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
        iVar4 = FUN_00479a60(0x1b8);
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          local_4 = local_4 | 1;
          uVar6 = local_10;
          uVar5 = FUN_00475330(local_c,s_AutoPilot_d_0062ceb4,*(undefined4 *)(iVar2 + 0x2f0),
                               local_10);
          uVar6 = FUN_00548e00(uVar5,uVar6);
        }
        if ((local_4 & 1) != 0) {
          local_4 = local_4 & 0xfffffffe;
          FUN_00475e70();
        }
        uVar5 = FUN_00501d30(local_8,iVar2);
        FUN_004c0e50(uVar5);
        FUN_00475e70();
        iVar4 = FUN_00479a60(0x10);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_004d19e0(iVar2);
        }
        uVar7 = (uint)*(ushort *)(param_1 + 0x2c);
        if ((uint)*(ushort *)(param_1 + 0x2e) < uVar7 + 1) {
          uVar9 = uVar7;
          if (*(ushort *)(param_1 + 0x2c) < 2) {
            uVar9 = 1;
          }
          local_18 = uVar9 + uVar7;
          if ((uint)DAT_00631b00 < uVar9 + uVar7) {
            local_18 = (uint)DAT_00631b00;
          }
          uVar8 = FUN_0050b230(&local_18);
          FUN_0054fdf0(*(int *)(param_1 + 0x28),
                       *(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4,uVar8);
          FUN_00479a20(*(undefined4 *)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x2e) << 2);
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
          if ((uint)DAT_00631b00 < uVar9 + uVar7) {
            local_18 = (uint)DAT_00631b00;
          }
          uVar5 = FUN_0050b230(&local_18);
          FUN_0054fdf0(*(int *)(param_1 + 0x20),
                       *(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4,uVar5);
          FUN_00479a20(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) << 2);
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


