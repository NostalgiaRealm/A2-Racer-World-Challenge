
/* ==== FUN_004d5910 @ 004d5910 ==== 
 * signature: undefined FUN_004d5910(void)
 * body: 004d5910-004d5b02
 */

void __thiscall FUN_004d5910(int param_1,int param_2)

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
  int local_14;
  undefined4 local_10;
  
  iVar4 = param_2;
  local_14 = param_1;
  FUN_00475d20(s_VEHICLEwheel_00634d74);
  local_10 = FUN_0049b400(&local_1c);
  FUN_00475e70();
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
          if (puVar6 == &DAT_00658890) {
            bVar3 = 1;
            goto LAB_004d59c4;
          }
        }
        bVar3 = 0;
LAB_004d59c4:
        uVar7 = -(uint)bVar3 & (uint)piVar1;
        if (uVar7 != 0) {
          uVar8 = FUN_00489930(uVar7);
          FUN_005f9c10(uVar8);
          cVar5 = FUN_005f9fb0("General",&DAT_0060ba08,s_wheel_006355d0,0);
          if (cVar5 != '\0') {
            puVar6 = (undefined4 *)(*(int *)(local_14 + 0x88) + param_2);
            *puVar6 = *(undefined4 *)(uVar7 + 0x50);
            puVar6[1] = *(undefined4 *)(uVar7 + 0x54);
            puVar6[2] = *(undefined4 *)(uVar7 + 0x58);
            uVar8 = *(undefined4 *)(iVar4 + 8);
            uVar10 = *(undefined4 *)(iVar4 + 0xc);
            uVar11 = 0;
            uVar12 = uVar10;
            FUN_0041b5b0(uVar7);
            iVar9 = FUN_004a4820(uVar10,uVar11,uVar12,uVar8);
            if (iVar9 == 0) {
              iVar9 = 0;
            }
            else {
              FUN_00479c40();
              iVar9 = *(int *)(iVar9 + 4);
              if (iVar9 != 0) {
                *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
                if (*(int *)(iVar9 + 8) != 0) {
                  uVar8 = FUN_00552c91(*(int *)(iVar9 + 8),0,&CDaviGameObject::RTTI_Type_Descriptor,
                                       &CDaviGameObjectWithVehiclePhysicsWheel::RTTI_Type_Descriptor
                                       ,0);
                  FUN_0049b750(uVar8);
                  *local_20 = uVar8;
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
                FUN_00401e00();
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


