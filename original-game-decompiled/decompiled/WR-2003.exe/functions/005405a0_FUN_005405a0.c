
/* ==== FUN_005405a0 @ 005405a0 ==== 
 * signature: undefined FUN_005405a0(void)
 * body: 005405a0-00540780
 */

void __thiscall FUN_005405a0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_VehicleDetectionPhantomObject_00639324);
  uVar11 = 0;
  pTVar10 = &CAppVehicleDetectionPhantomObjectType::RTTI_Type_Descriptor;
  pTVar9 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar8 = 0;
  uVar2 = FUN_0049db10(&local_4);
  iVar3 = FUN_005587e1(uVar2,uVar8,pTVar9,pTVar10,uVar11);
  FUN_004780a0();
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00542b20();
    iVar3 = 0;
    if ((short)piVar4[1] != 0) {
      do {
        iVar5 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(*piVar4 + iVar3 * 4) + 8) + 0xb4) + 6)
                          ,s_CheckPoint_0063a014);
        if (iVar5 == 0) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(piVar4 + 1));
    }
    iVar3 = 0;
    if (-1 < *(int *)(param_1 + 0x40)) {
      do {
        if (iVar3 < 1) {
          uVar6 = (uint)*(ushort *)(param_1 + 0x49);
          if ((uint)*(ushort *)(param_1 + 0x4b) < uVar6 + 1) {
            uVar7 = uVar6;
            if (*(ushort *)(param_1 + 0x49) < 2) {
              uVar7 = 1;
            }
            param_2 = uVar7 + uVar6;
            if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
              param_2 = (uint)DAT_0063fdc4;
            }
            uVar2 = FUN_004e3200(&param_2);
            FUN_0054f320(*(int *)(param_1 + 0x45),
                         *(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4,uVar2);
            FUN_0047bb80(*(undefined4 *)(param_1 + 0x45),(uint)*(ushort *)(param_1 + 0x4b) << 2);
            *(undefined4 *)(param_1 + 0x45) = uVar2;
            *(undefined2 *)(param_1 + 0x4b) = (undefined2)param_2;
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 1;
          }
        }
        else {
          uVar6 = (uint)*(ushort *)(param_1 + 0x49);
          if ((uint)*(ushort *)(param_1 + 0x4b) < uVar6 + 1) {
            uVar7 = uVar6;
            if (*(ushort *)(param_1 + 0x49) < 2) {
              uVar7 = 1;
            }
            param_2 = uVar7 + uVar6;
            if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
              param_2 = (uint)DAT_0063fdc4;
            }
            uVar2 = FUN_004e3200(&param_2);
            FUN_0054f320(*(int *)(param_1 + 0x45),
                         *(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4,uVar2);
            FUN_0047bb80(*(undefined4 *)(param_1 + 0x45),(uint)*(ushort *)(param_1 + 0x4b) << 2);
            *(undefined4 *)(param_1 + 0x45) = uVar2;
            *(undefined2 *)(param_1 + 0x4b) = (undefined2)param_2;
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x45) + (uint)*(ushort *)(param_1 + 0x49) * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 0;
          }
        }
        *(short *)(param_1 + 0x49) = *(short *)(param_1 + 0x49) + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 <= *(int *)(param_1 + 0x40));
    }
  }
  return;
}


