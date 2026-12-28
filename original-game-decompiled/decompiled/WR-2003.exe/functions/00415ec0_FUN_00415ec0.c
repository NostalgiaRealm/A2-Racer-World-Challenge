
/* ==== FUN_00415ec0 @ 00415ec0 ==== 
 * signature: undefined FUN_00415ec0(void)
 * body: 00415ec0-004163c6
 */

void FUN_00415ec0(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  char cStack_39;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  undefined4 uStack_28;
  int *local_24;
  ushort local_20;
  ushort uStack_1e;
  ushort local_1c;
  undefined2 uStack_1a;
  code *local_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = thunk_FUN_004825b0();
  if (*(char *)(iVar4 + 0x440) == '\0') {
    iVar5 = thunk_FUN_004825b0();
    local_38 = 1;
    uVar8 = (uint)*(ushort *)(iVar5 + 0x10e0);
    iVar4 = *(int *)(*(int *)(*(int *)(iVar5 + 0x10d4) + *(int *)(iVar5 + 0x10d0) * 4) + 4);
    iVar6 = thunk_FUN_004825b0();
    local_34 = *(float *)(**(int **)(*(int *)(*(int *)(iVar6 + 0x49c) + -4 + iVar4 * 4) + 4) + 8) *
               0.9;
    if ((*(int *)(iVar5 + 0x10ac) == 1) &&
       (fVar2 = *(float *)(iVar5 + 0x10c8) * 0.9, fVar2 < local_34)) {
      local_34 = fVar2;
    }
    switch(*(undefined4 *)(iVar5 + 0x10f0)) {
    case 1:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0x10e0) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar5 + 0x10dc) + iVar4 * 4);
          if ((*(int *)(iVar6 + 4) == 1) || (*(int *)(iVar6 + 4) == 2)) {
            *(int *)(iVar6 + 0x30) = local_38;
            *(undefined4 *)(iVar6 + 0x24) = 0;
            local_38 = local_38 + 1;
          }
          else {
            *(uint *)(iVar6 + 0x30) = uVar8;
            *(undefined4 *)(iVar6 + 0x24) = 0;
            uVar8 = uVar8 - 1;
          }
          *(undefined4 *)(iVar6 + 0x28) = 0;
          *(undefined4 *)(iVar6 + 0x2c) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x10e0));
      }
      *(undefined4 *)(iVar5 + 0x10f0) = 0;
      return;
    case 2:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0x10e0) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar5 + 0x10dc) + iVar4 * 4);
          if ((*(int *)(iVar6 + 4) == 1) || (*(int *)(iVar6 + 4) == 2)) {
            *(undefined4 *)(iVar6 + 0x24) = 0;
            *(int *)(iVar6 + 0x30) = local_38;
            iVar1 = *(int *)(*(int *)(*(int *)(iVar5 + 0x10d4) + *(int *)(iVar5 + 0x10d0) * 4) + 0xc
                            );
            *(float *)(iVar6 + 0x2c) = local_34;
            *(float *)(iVar6 + 0x28) = (float)iVar1 * local_34;
            local_38 = local_38 + 1;
          }
          else {
            *(uint *)(iVar6 + 0x30) = uVar8;
            *(undefined4 *)(iVar6 + 0x24) = 0;
            *(undefined4 *)(iVar6 + 0x28) = 0;
            *(undefined4 *)(iVar6 + 0x2c) = 0;
            uVar8 = uVar8 - 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x10e0));
      }
      *(undefined4 *)(iVar5 + 0x10f0) = 0;
      return;
    case 3:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0x10e0) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar5 + 0x10dc) + iVar4 * 4);
          if ((*(int *)(iVar6 + 4) == 1) || (*(int *)(iVar6 + 4) == 2)) {
            *(uint *)(iVar6 + 0x30) = uVar8;
            *(undefined4 *)(iVar6 + 0x24) = 0;
            uVar8 = uVar8 - 1;
          }
          else {
            *(int *)(iVar6 + 0x30) = local_38;
            *(undefined4 *)(iVar6 + 0x24) = 0;
            local_38 = local_38 + 1;
          }
          *(undefined4 *)(iVar6 + 0x28) = 0;
          *(undefined4 *)(iVar6 + 0x2c) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x10e0));
      }
      *(undefined4 *)(iVar5 + 0x10f0) = 0;
      return;
    case 4:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0x10e0) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar5 + 0x10dc) + iVar4 * 4);
          if ((*(int *)(iVar6 + 4) == 1) || (*(int *)(iVar6 + 4) == 2)) {
            *(undefined4 *)(iVar6 + 0x24) = 0;
            *(uint *)(iVar6 + 0x30) = uVar8;
            uVar8 = uVar8 - 1;
            iVar1 = *(int *)(*(int *)(*(int *)(iVar5 + 0x10d4) + *(int *)(iVar5 + 0x10d0) * 4) + 0xc
                            );
            *(float *)(iVar6 + 0x2c) = local_34;
            *(float *)(iVar6 + 0x28) = (float)iVar1 * local_34;
          }
          else {
            *(undefined4 *)(iVar6 + 0x24) = 0;
            *(int *)(iVar6 + 0x30) = local_38;
            local_38 = local_38 + 1;
            *(undefined4 *)(iVar6 + 0x28) = 0;
            *(undefined4 *)(iVar6 + 0x2c) = 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x10e0));
      }
      *(undefined4 *)(iVar5 + 0x10f0) = 0;
      return;
    case 5:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0x10e0) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar5 + 0x10dc) + iVar4 * 4);
          if ((*(int *)(iVar6 + 4) == 1) || (*(int *)(iVar6 + 4) == 2)) {
            *(uint *)(iVar6 + 0x30) = uVar8;
            *(undefined4 *)(iVar6 + 0x24) = 1;
            uVar8 = uVar8 - 1;
          }
          else {
            *(int *)(iVar6 + 0x30) = local_38;
            *(undefined4 *)(iVar6 + 0x24) = 0;
            local_38 = local_38 + 1;
          }
          *(undefined4 *)(iVar6 + 0x28) = 0;
          *(undefined4 *)(iVar6 + 0x2c) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0x10e0));
      }
      *(undefined4 *)(iVar5 + 0x10f0) = 0;
      return;
    }
    iVar4 = *(int *)(*(int *)(local_30 + 0x38) + 0x10);
    FUN_004dcef0();
    local_18 = FUN_00415e00;
    FUN_0041c240(0);
    uVar8 = CONCAT22(uStack_1a,local_1c) & 0xfffffffd;
    local_2c = 0;
    local_1c = (ushort)uVar8;
    uStack_1a = (undefined2)(uVar8 >> 0x10);
    if (*(short *)(iVar4 + 0x7c) != 0) {
      do {
        iVar6 = local_2c;
        iVar5 = *(int *)(*(int *)(iVar4 + 0x78) + local_2c * 4);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 8);
        }
        piVar7 = (int *)FUN_005587e1(*(undefined4 *)(*(int *)(iVar5 + 0xa0) + 8),0,
                                     &CVehicle::RTTI_Type_Descriptor,
                                     &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
        cVar3 = FUN_004d43a0();
        if ((cVar3 == '\0') && (cVar3 = (**(code **)(*piVar7 + 0x80))(), cVar3 == '\0')) {
          iVar5 = *(int *)(local_30 + 0x38);
          uVar11 = *(undefined4 *)(iVar5 + 0x10);
          if (*(char *)(iVar5 + 0x48) == '\0') {
            local_38 = *(int *)(iVar5 + 0x38);
          }
          else {
            local_38 = 0;
          }
          uStack_28 = *(undefined4 *)(iVar5 + 0x34);
          uStack_c = thunk_FUN_004825b0();
          uStack_14 = uStack_28;
          iStack_10 = local_38;
          uStack_4 = 0;
          uStack_8 = uVar11;
          FUN_00540a60(&uStack_14);
          iVar6 = local_2c;
        }
        if (piVar7 == (int *)0x0) {
          local_34 = 0.0;
        }
        else {
          FUN_0047bdb0();
          local_34 = (float)piVar7[1];
        }
        if (local_34 != 0.0) {
          *(int *)((int)local_34 + 4) = *(int *)((int)local_34 + 4) + 1;
        }
        iVar5 = FUN_0041c270(&local_24,&local_34,&cStack_39,local_18);
        if (((local_1c & 2) == 0) || (cStack_39 == '\0')) {
          FUN_0041c7e0(local_24 + iVar5,1,&local_34);
        }
        if (local_34 != 0.0) {
          iVar5 = *(int *)((int)local_34 + 8);
          if (((iVar5 != 0) && (*(int *)(iVar5 + 4) != 0)) &&
             (*(int *)(*(int *)(iVar5 + 4) + 4) == 2)) {
            FUN_00402110(iVar5);
          }
          if (local_34 != 0.0) {
            FUN_00401e50();
          }
        }
        local_2c = iVar6 + 1;
      } while (local_2c < (int)(uint)*(ushort *)(iVar4 + 0x7c));
    }
    uVar8 = CONCAT22(uStack_1e,local_20);
    iVar4 = 0;
    if (local_20 != 0) {
      do {
        if (local_24[iVar4] == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(local_24[iVar4] + 8);
        }
        uVar11 = *(undefined4 *)(iVar5 + 0x2f0);
        thunk_FUN_004825b0(uVar11);
        iVar6 = FUN_0050ad60(uVar11);
        iVar4 = iVar4 + 1;
        *(int *)(iVar6 + 0x30) = iVar4;
        cVar3 = FUN_004d43a0();
        if (cVar3 == '\0') {
          *(undefined4 *)(iVar6 + 0x24) = 0;
          *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x324);
          iVar5 = *(int *)(iVar5 + 0x328);
LAB_0041632c:
          fVar10 = (float10)FUN_00540300(iVar5);
          *(float *)(iVar6 + 0x2c) = (float)fVar10;
        }
        else {
          *(undefined4 *)(iVar6 + 0x24) = 1;
          *(undefined4 *)(iVar6 + 0x28) = 0;
          iVar5 = *(int *)(iVar5 + 0x328);
          if (iVar5 != -1) goto LAB_0041632c;
          *(undefined4 *)(iVar6 + 0x2c) = 0;
        }
        uVar8 = CONCAT22(uStack_1e,local_20);
      } while (iVar4 < (int)(uint)local_20);
    }
    piVar7 = local_24 + (uVar8 & 0xffff);
    for (piVar9 = local_24; piVar9 != piVar7; piVar9 = piVar9 + 1) {
      if (((*piVar9 != 0) && (iVar4 = *(int *)(*piVar9 + 8), iVar4 != 0)) &&
         (cVar3 = FUN_0041b5a0(), cVar3 == '\0')) {
        FUN_004e1fc0();
        iVar5 = FUN_004163e0();
        if (iVar5 == 2) {
          FUN_00402110(iVar4);
        }
      }
      if (*piVar9 != 0) {
        FUN_00401e50();
      }
    }
    FUN_0047bb80(local_24,(uint)uStack_1e << 2);
  }
  return;
}


