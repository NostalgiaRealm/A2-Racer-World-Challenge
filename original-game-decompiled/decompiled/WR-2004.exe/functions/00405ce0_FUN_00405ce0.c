
/* ==== FUN_00405ce0 @ 00405ce0 ==== 
 * signature: undefined FUN_00405ce0(void)
 * body: 00405ce0-00405fcd
 */

void __fastcall FUN_00405ce0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  uint local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  iVar2 = thunk_FUN_00480530();
  if (*(char *)(iVar2 + 0x40d) != '\0') {
    iVar2 = *(int *)(param_1 + 0x10);
    FUN_00475d20(&DAT_0062bde0);
    uVar12 = 0;
    pTVar11 = &CAppGOStartPositionCopType::RTTI_Type_Descriptor;
    pTVar10 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar3 = FUN_0049b400(local_14);
    local_18 = FUN_00552c91(uVar3,uVar9,pTVar10,pTVar11,uVar12);
    FUN_00475e70();
    thunk_FUN_00480530();
    FUN_00502fe0(&local_4,0);
    FUN_00477bd0(s_CopType_0062bdac);
    puVar7 = local_8;
    FUN_00478330(s_Local_0062bd9c,s_cop01_0062bda4);
    FUN_00479110(puVar7);
    puVar7 = local_c;
    FUN_00478330(s_Inter_0062bd8c,s_cop02_0062bd94);
    FUN_00479110(puVar7);
    local_20 = 0;
    if (*(short *)(local_18 + 0x34) != 0) {
      do {
        puVar7 = local_8;
        if (*(int *)(*(int *)(local_18 + 0x30) + 4 + local_20 * 8) != 1) {
          puVar7 = local_c;
        }
        iVar4 = FUN_00406140(puVar7,*(int *)(local_18 + 0x30) + local_20 * 8);
        iVar5 = FUN_00406760(iVar4,local_20);
        FUN_00406860(iVar4,iVar5);
        if (DAT_0065724c == 0) {
          FUN_004acff0();
        }
        if (*(char *)(DAT_0065724c + 0x40) != '\0') {
          FUN_004c5280();
        }
        *(undefined1 *)(iVar4 + 0x265) = 0;
        *(undefined1 *)(iVar4 + 0x2de) = 1;
        FUN_004d0490(0);
        iVar4 = FUN_00552c91(iVar4,0,&CVehicle::RTTI_Type_Descriptor,
                             &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x368) = 0;
          *(undefined1 *)(iVar4 + 0x36d) = 0;
          *(int *)(iVar4 + 0x2f0) = local_20 + 9;
        }
        if (iVar5 == 0) {
          local_1c = 0;
        }
        else {
          FUN_00479c40();
          local_1c = *(int *)(iVar5 + 4);
        }
        if (local_1c != 0) {
          *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
        }
        uVar6 = (uint)*(ushort *)(iVar2 + 0x8c);
        if ((uint)*(ushort *)(iVar2 + 0x8e) < uVar6 + 1) {
          uVar8 = uVar6;
          if (*(ushort *)(iVar2 + 0x8c) < 2) {
            uVar8 = 1;
          }
          local_10 = uVar8 + uVar6;
          if ((uint)DAT_00631b00 < uVar8 + uVar6) {
            local_10 = (uint)DAT_00631b00;
          }
          uVar3 = FUN_0050b230(&local_10);
          FUN_0041bf30(*(int *)(iVar2 + 0x88),
                       *(int *)(iVar2 + 0x88) + (uint)*(ushort *)(iVar2 + 0x8c) * 4,uVar3);
          FUN_00479a20(*(undefined4 *)(iVar2 + 0x88),(uint)*(ushort *)(iVar2 + 0x8e) << 2);
          *(undefined4 *)(iVar2 + 0x88) = uVar3;
          *(undefined2 *)(iVar2 + 0x8e) = (undefined2)local_10;
        }
        if (*(int *)(iVar2 + 0x88) + (uint)*(ushort *)(iVar2 + 0x8c) * 4 != 0) {
          FUN_004bf620(&local_1c);
        }
        *(short *)(iVar2 + 0x8c) = *(short *)(iVar2 + 0x8c) + 1;
        if ((((local_1c != 0) &&
             (puVar1 = *(undefined4 **)(local_1c + 8), puVar1 != (undefined4 *)0x0)) &&
            (iVar4 = puVar1[1], iVar4 != 0)) && (*(int *)(iVar4 + 4) == 2)) {
          *(undefined4 *)(iVar4 + 8) = 0;
          (**(code **)*puVar1)(1);
        }
        FUN_0041b5d0();
        FUN_0049b750(iVar5);
        local_20 = local_20 + 1;
      } while (local_20 < (int)(uint)*(ushort *)(local_18 + 0x34));
    }
    FUN_00475e70();
    FUN_00475e70();
    if (local_4 != (undefined4 *)0x0) {
      iVar2 = local_4[1];
      local_4[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        local_4[1] = -1;
        (**(code **)*local_4)(1);
      }
    }
  }
  return;
}


