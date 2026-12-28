
/* ==== FUN_00544910 @ 00544910 ==== 
 * signature: undefined FUN_00544910(void)
 * body: 00544910-00544bb3
 */

void __thiscall FUN_00544910(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  FUN_00545700(param_2,0);
  local_8 = FUN_004d39c0();
  if (local_8 != -1) {
    uVar7 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x60) + 0x14) + 0xc);
    iVar6 = (uint)(*(char *)(*(int *)(*(int *)(param_2 + 0xc) + 0x54) + 0x11) == '\0') * 2 + -1;
    local_10 = iVar6;
    local_4 = uVar7;
    iVar3 = FUN_00545700(param_2,0);
    iVar3 = FUN_00552c91(*(undefined4 *)(*(int *)(iVar3 + 0xa0) + 8),0,
                         &CVehicle::RTTI_Type_Descriptor,&CAppPlayerVehicle::RTTI_Type_Descriptor,0)
    ;
    if (*(char *)(iVar3 + 0x348) != '\0') {
      local_10 = -iVar6;
    }
    param_2 = 0;
    if (*(short *)(param_1 + 0x44) != 0) {
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x40) + param_2 * 4);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0) {
          param_2 = param_2 + 1;
        }
        else {
          uVar4 = FUN_005469c0(uVar7);
          iVar3 = FUN_0053f150(local_8,uVar4);
          if ((((iVar3 * local_10 < 0) && (*(int *)(param_1 + 0xc) <= -(iVar3 * local_10))) &&
              ((*(char *)(iVar6 + 0x27c) == '\0' || (0.75 < *(float *)(iVar6 + 0x280))))) ||
             (((*(char *)(iVar6 + 0x27c) != '\0' &&
               (*(float *)(param_1 + 0x14) < *(float *)(iVar6 + 0x280))) ||
              (3.0 < *(float *)(iVar6 + 0x284))))) {
            FUN_005467c0();
            uVar7 = *(int *)(param_1 + 0x40) + 4 + param_2 * 4;
            local_c = *(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x44) * 4;
            if (uVar7 != local_c) {
              do {
                FUN_00549b90(uVar7);
                uVar7 = uVar7 + 4;
              } while (uVar7 != local_c);
            }
            iVar1 = *(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x44) * 4;
            for (iVar3 = iVar1 + -4; iVar3 != iVar1; iVar3 = iVar3 + 4) {
              FUN_005143e0(0);
            }
            *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + -1;
            FUN_00479c40();
            local_14 = *(int *)(iVar6 + 4);
            if (local_14 != 0) {
              *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 1;
            }
            uVar7 = (uint)*(ushort *)(param_1 + 0x4c);
            if ((uint)*(ushort *)(param_1 + 0x4e) < uVar7 + 1) {
              uVar5 = uVar7;
              if (*(ushort *)(param_1 + 0x4c) < 2) {
                uVar5 = 1;
              }
              local_c = uVar5 + uVar7;
              if ((uint)DAT_00631b00 < uVar5 + uVar7) {
                local_c = (uint)DAT_00631b00;
              }
              uVar4 = FUN_0050b230(&local_c);
              FUN_0041bf30(*(int *)(param_1 + 0x48),
                           *(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4,uVar4);
              FUN_00479a20(*(undefined4 *)(param_1 + 0x48),(uint)*(ushort *)(param_1 + 0x4e) << 2);
              *(undefined4 *)(param_1 + 0x48) = uVar4;
              *(undefined2 *)(param_1 + 0x4e) = (undefined2)local_c;
            }
            if (*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4 != 0) {
              FUN_004bf620(&local_14);
            }
            *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4c) + 1;
            if (((local_14 != 0) &&
                (puVar2 = *(undefined4 **)(local_14 + 8), puVar2 != (undefined4 *)0x0)) &&
               ((iVar6 = puVar2[1], iVar6 != 0 && (*(int *)(iVar6 + 4) == 2)))) {
              *(undefined4 *)(iVar6 + 8) = 0;
              (**(code **)*puVar2)(1);
            }
            FUN_0041b5d0();
            *(undefined4 *)(param_1 + 0x38) = 0;
            uVar7 = local_4;
          }
          else {
            param_2 = param_2 + 1;
          }
        }
      } while (param_2 < (int)(uint)*(ushort *)(param_1 + 0x44));
    }
  }
  return;
}


