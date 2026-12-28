
/* ==== FUN_0053af70 @ 0053af70 ==== 
 * signature: undefined FUN_0053af70(void)
 * body: 0053af70-0053b13e
 */

void __thiscall FUN_0053af70(int param_1,uint param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_VehicleDetectionPhantomObject_0062b2f8);
  uVar12 = 0;
  pTVar11 = &CAppVehicleDetectionPhantomObjectType::RTTI_Type_Descriptor;
  pTVar10 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar3 = FUN_0049b400(&local_4);
  iVar4 = FUN_00552c91(uVar3,uVar9,pTVar10,pTVar11,uVar12);
  FUN_00475e70();
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_0053d4a0();
    iVar4 = 0;
    if ((short)piVar5[1] != 0) {
      do {
        iVar6 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(*piVar5 + iVar4 * 4) + 8) + 0xb4) + 6)
                          ,s_CheckPoint_0062bf9c);
        if (iVar6 == 0) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(piVar5 + 1));
    }
    iVar4 = 0;
    if (-1 < *(int *)(param_1 + 0x40)) {
      do {
        uVar2 = *(ushort *)(param_1 + 0x49);
        uVar7 = (uint)uVar2;
        if (iVar4 < 1) {
          if ((uint)*(ushort *)(param_1 + 0x4b) < uVar7 + 1) {
            uVar8 = uVar7;
            if (uVar2 < 2) {
              uVar8 = 1;
            }
            param_2 = uVar8 + uVar7;
            if ((uint)DAT_00631b00 < uVar8 + uVar7) {
              param_2 = (uint)DAT_00631b00;
            }
            uVar3 = FUN_0048be90(&param_2);
            FUN_004796b0(*(int *)(param_1 + 0x45),
                         *(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4,uVar3);
            FUN_00479a20(*(undefined4 *)(param_1 + 0x45),(uint)*(ushort *)(param_1 + 0x4b) << 2);
            *(undefined4 *)(param_1 + 0x45) = uVar3;
            *(undefined2 *)(param_1 + 0x4b) = (undefined2)param_2;
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 1;
          }
        }
        else {
          if ((uint)*(ushort *)(param_1 + 0x4b) < uVar7 + 1) {
            uVar8 = uVar7;
            if (uVar2 < 2) {
              uVar8 = 1;
            }
            param_2 = uVar8 + uVar7;
            if ((uint)DAT_00631b00 < uVar8 + uVar7) {
              param_2 = (uint)DAT_00631b00;
            }
            uVar3 = FUN_0048be90(&param_2);
            FUN_004796b0(*(int *)(param_1 + 0x45),
                         *(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4,uVar3);
            FUN_00479a20(*(undefined4 *)(param_1 + 0x45),(uint)*(ushort *)(param_1 + 0x4b) << 2);
            *(undefined4 *)(param_1 + 0x45) = uVar3;
            *(undefined2 *)(param_1 + 0x4b) = (undefined2)param_2;
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 0;
          }
        }
        *(short *)(param_1 + 0x49) = *(short *)(param_1 + 0x49) + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 <= *(int *)(param_1 + 0x40));
    }
  }
  return;
}


