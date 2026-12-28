
/* ==== FUN_0054a030 @ 0054a030 ==== 
 * signature: undefined FUN_0054a030(void)
 * body: 0054a030-0054a2cc
 */

void __thiscall FUN_0054a030(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  FUN_0054ae30(param_2,0);
  local_8 = FUN_004d7910();
  if (local_8 != -1) {
    uVar7 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x60) + 0x14) + 0xc);
    iVar5 = (-(uint)(*(char *)(*(int *)(*(int *)(param_2 + 0xc) + 0x54) + 0x11) != '\0') &
            0xfffffffe) + 1;
    local_10 = iVar5;
    local_4 = uVar7;
    iVar3 = FUN_0054ae30(param_2,0);
    iVar3 = FUN_005587e1(*(undefined4 *)(*(int *)(iVar3 + 0xa0) + 8),0,
                         &CVehicle::RTTI_Type_Descriptor,&CAppPlayerVehicle::RTTI_Type_Descriptor,0)
    ;
    if (*(char *)(iVar3 + 0x348) != '\0') {
      local_10 = -iVar5;
    }
    param_2 = 0;
    if (*(short *)(param_1 + 0x44) != 0) {
      do {
        iVar3 = *(int *)(param_2 * 4 + *(int *)(param_1 + 0x40));
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iVar3 + 8);
        }
        if (iVar3 == 0) {
          param_2 = param_2 + 1;
        }
        else {
          uVar4 = FUN_0054c170(uVar7);
          iVar5 = FUN_00544810(local_8,uVar4);
          if ((((iVar5 * local_10 < 0) && (*(int *)(param_1 + 0xc) <= -(iVar5 * local_10))) &&
              ((*(char *)(iVar3 + 0x27c) == '\0' || (0.75 < *(float *)(iVar3 + 0x280))))) ||
             (((*(char *)(iVar3 + 0x27c) != '\0' &&
               (*(float *)(param_1 + 0x14) < *(float *)(iVar3 + 0x280))) ||
              (3.0 < *(float *)(iVar3 + 0x284))))) {
            FUN_0054bf60();
            uVar7 = *(int *)(param_1 + 0x40) + 4 + param_2 * 4;
            local_c = *(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x44) * 4;
            if (uVar7 != local_c) {
              do {
                FUN_0054f350(uVar7);
                uVar7 = uVar7 + 4;
              } while (uVar7 != local_c);
            }
            iVar1 = *(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x44) * 4;
            for (iVar5 = iVar1 + -4; iVar5 != iVar1; iVar5 = iVar5 + 4) {
              FUN_00519260(0);
            }
            *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + -1;
            FUN_0047bdb0();
            local_14 = *(int *)(iVar3 + 4);
            if (local_14 != 0) {
              *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 1;
            }
            uVar7 = (uint)*(ushort *)(param_1 + 0x4c);
            if ((uint)*(ushort *)(param_1 + 0x4e) < uVar7 + 1) {
              uVar6 = uVar7;
              if (*(ushort *)(param_1 + 0x4c) < 2) {
                uVar6 = 1;
              }
              local_c = uVar6 + uVar7;
              if ((uint)DAT_0063fdc4 < uVar6 + uVar7) {
                local_c = (uint)DAT_0063fdc4;
              }
              uVar4 = FUN_00555760(&local_c);
              FUN_005192d0(*(int *)(param_1 + 0x48),
                           *(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4,uVar4);
              FUN_0047bb80(*(undefined4 *)(param_1 + 0x48),(uint)*(ushort *)(param_1 + 0x4e) << 2);
              *(undefined4 *)(param_1 + 0x48) = uVar4;
              *(undefined2 *)(param_1 + 0x4e) = (undefined2)local_c;
            }
            if (*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x4c) * 4 != 0) {
              FUN_0050fda0(&local_14);
            }
            *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4c) + 1;
            if (((local_14 != 0) &&
                (puVar2 = *(undefined4 **)(local_14 + 8), puVar2 != (undefined4 *)0x0)) &&
               ((iVar3 = puVar2[1], iVar3 != 0 && (*(int *)(iVar3 + 4) == 2)))) {
              *(undefined4 *)(iVar3 + 8) = 0;
              (**(code **)*puVar2)(1);
            }
            FUN_0041bad0();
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


