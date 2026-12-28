
/* ==== FUN_004d98f0 @ 004d98f0 ==== 
 * signature: undefined FUN_004d98f0(void)
 * body: 004d98f0-004d9adb
 */

void __thiscall FUN_004d98f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  
  iVar4 = param_2;
  local_10 = param_1;
  FUN_00477f50(s_VEHICLEwheel_00643084);
  local_14 = FUN_0049db10(&local_1c);
  FUN_004780a0();
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(int *)(param_1 + 0x6c);
  }
  local_18 = 0;
  if (*(int *)(local_1c + 0xf0) != 0) {
    local_20 = (undefined4 *)(param_1 + 0x2b0);
    param_2 = 0x18;
    do {
      piVar1 = *(int **)(*(int *)(local_1c + 0xe8) + local_18 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00666f00) {
            bVar3 = 1;
            goto LAB_004d999e;
          }
        }
        bVar3 = 0;
LAB_004d999e:
        uVar7 = -(uint)bVar3 & (uint)piVar1;
        if (uVar7 != 0) {
          uVar8 = FUN_0048bbc0(uVar7);
          FUN_00605d50(uVar8);
          cVar5 = FUN_006061b0("General",&DAT_006179e0,s_wheel_00643920,0);
          if (cVar5 != '\0') {
            puVar6 = (undefined4 *)(*(int *)(param_1 + 0x88) + param_2);
            *puVar6 = *(undefined4 *)(uVar7 + 0x50);
            puVar6[1] = *(undefined4 *)(uVar7 + 0x54);
            puVar6[2] = *(undefined4 *)(uVar7 + 0x58);
            uVar8 = *(undefined4 *)(iVar4 + 8);
            uVar10 = *(undefined4 *)(iVar4 + 0xc);
            uVar11 = 0;
            uVar12 = uVar10;
            FUN_0041b670(uVar7);
            iVar9 = FUN_004a6d60(uVar10,uVar11,uVar12,uVar8);
            if (iVar9 == 0) {
              iVar9 = 0;
            }
            else {
              FUN_0047bdb0();
              iVar9 = *(int *)(iVar9 + 4);
              if (iVar9 != 0) {
                *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
                if (*(int *)(iVar9 + 8) != 0) {
                  uVar8 = FUN_005587e1(*(int *)(iVar9 + 8),0,&CDaviGameObject::RTTI_Type_Descriptor,
                                       &CDaviGameObjectWithVehiclePhysicsWheel::RTTI_Type_Descriptor
                                       ,0);
                  FUN_0049de60(uVar8);
                  *local_20 = uVar8;
                  param_1 = local_10;
                }
              }
            }
            param_2 = param_2 + 0xc;
            local_20 = local_20 + 1;
            if (iVar9 != 0) {
              puVar6 = *(undefined4 **)(iVar9 + 8);
              if (((puVar6 != (undefined4 *)0x0) && (iVar2 = puVar6[1], iVar2 != 0)) &&
                 (*(int *)(iVar2 + 4) == 2)) {
                *(undefined4 *)(iVar2 + 8) = 0;
                (**(code **)*puVar6)(1);
              }
              piVar1 = (int *)(iVar9 + 4);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                FUN_004f4230();
              }
            }
          }
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)(local_1c + 0xf0));
  }
  return;
}


