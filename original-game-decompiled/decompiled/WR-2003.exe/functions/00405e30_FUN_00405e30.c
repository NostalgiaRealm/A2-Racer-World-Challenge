
/* ==== FUN_00405e30 @ 00405e30 ==== 
 * signature: undefined FUN_00405e30(void)
 * body: 00405e30-00406128
 */

int * __fastcall FUN_00405e30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 **ppuVar13;
  undefined4 uVar14;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  uint local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  iVar2 = thunk_FUN_004825b0();
  piVar3 = (int *)(iVar2 + 0x3ec);
  if (*(char *)(iVar2 + 0x40d) != '\0') {
    iVar2 = *(int *)(param_1 + 0x10);
    FUN_00477f50(&DAT_00639e54);
    uVar14 = 0;
    pTVar12 = &CAppGOStartPositionCopType::RTTI_Type_Descriptor;
    pTVar11 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar4 = FUN_0049db10(local_14);
    local_18 = FUN_005587e1(uVar4,uVar10,pTVar11,pTVar12,uVar14);
    FUN_004780a0();
    ppuVar13 = &local_4;
    uVar4 = 0;
    thunk_FUN_004825b0(ppuVar13,0);
    FUN_00507b80(ppuVar13,uVar4);
    FUN_00479ef0(s_CopType_00639e1c);
    puVar8 = local_8;
    FUN_0047a670(s_Local_00639e0c,s_cop01_00639e14);
    FUN_0047b470(puVar8);
    puVar8 = local_c;
    FUN_0047a670(s_Inter_00639dfc,s_cop02_00639e04);
    FUN_0047b470(puVar8);
    local_20 = 0;
    if (*(short *)(local_18 + 0x34) != 0) {
      do {
        puVar8 = local_8;
        if (*(int *)(*(int *)(local_18 + 0x30) + 4 + local_20 * 8) != 1) {
          puVar8 = local_c;
        }
        iVar5 = FUN_004062a0(puVar8,*(int *)(local_18 + 0x30) + local_20 * 8);
        iVar6 = FUN_00406880(iVar5,local_20);
        FUN_00406980(iVar5,iVar6);
        if (DAT_00665798 == 0) {
          FUN_004af9f0();
        }
        if (*(char *)(DAT_00665798 + 0x40) != '\0') {
          FUN_004c8ed0();
        }
        *(undefined1 *)(iVar5 + 0x265) = 0;
        *(undefined1 *)(iVar5 + 0x2de) = 1;
        FUN_004d4370(0);
        iVar5 = FUN_005587e1(iVar5,0,&CVehicle::RTTI_Type_Descriptor,
                             &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0x2f0) = local_20 + 9;
          *(undefined4 *)(iVar5 + 0x368) = 0;
          *(undefined1 *)(iVar5 + 0x36d) = 0;
        }
        if (iVar6 == 0) {
          local_1c = 0;
        }
        else {
          FUN_0047bdb0();
          local_1c = *(int *)(iVar6 + 4);
        }
        if (local_1c != 0) {
          *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
        }
        uVar7 = (uint)*(ushort *)(iVar2 + 0x8c);
        if ((uint)*(ushort *)(iVar2 + 0x8e) < uVar7 + 1) {
          uVar9 = uVar7;
          if (*(ushort *)(iVar2 + 0x8c) < 2) {
            uVar9 = 1;
          }
          local_10 = uVar9 + uVar7;
          if ((uint)DAT_0063fdc4 < uVar9 + uVar7) {
            local_10 = (uint)DAT_0063fdc4;
          }
          uVar4 = FUN_00555760(&local_10);
          FUN_005192d0(*(int *)(iVar2 + 0x88),
                       *(int *)(iVar2 + 0x88) + (uint)*(ushort *)(iVar2 + 0x8c) * 4,uVar4);
          FUN_0047bb80(*(undefined4 *)(iVar2 + 0x88),(uint)*(ushort *)(iVar2 + 0x8e) << 2);
          *(undefined4 *)(iVar2 + 0x88) = uVar4;
          *(undefined2 *)(iVar2 + 0x8e) = (undefined2)local_10;
        }
        if (*(int *)(iVar2 + 0x88) + (uint)*(ushort *)(iVar2 + 0x8c) * 4 != 0) {
          FUN_0050fda0(&local_1c);
        }
        *(short *)(iVar2 + 0x8c) = *(short *)(iVar2 + 0x8c) + 1;
        if ((((local_1c != 0) &&
             (puVar1 = *(undefined4 **)(local_1c + 8), puVar1 != (undefined4 *)0x0)) &&
            (iVar5 = puVar1[1], iVar5 != 0)) && (*(int *)(iVar5 + 4) == 2)) {
          *(undefined4 *)(iVar5 + 8) = 0;
          (**(code **)*puVar1)(1);
        }
        FUN_0041bad0();
        FUN_0049de60(iVar6);
        local_20 = local_20 + 1;
      } while (local_20 < (int)(uint)*(ushort *)(local_18 + 0x34));
    }
    FUN_004780a0();
    piVar3 = (int *)FUN_004780a0();
    if (local_4 != (undefined4 *)0x0) {
      iVar2 = local_4[1];
      piVar3 = local_4 + 1;
      *piVar3 = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (*piVar3 = -1, local_4 != (undefined4 *)0x0)) {
        piVar3 = (int *)(**(code **)*local_4)(1);
      }
    }
  }
  return piVar3;
}


