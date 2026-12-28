
/* ==== FUN_00415b60 @ 00415b60 ==== 
 * signature: undefined FUN_00415b60(void)
 * body: 00415b60-00416066
 */

void FUN_00415b60(void)

{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  char cStack_39;
  int local_38;
  float local_34;
  int local_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *local_24;
  ushort local_20;
  ushort uStack_1e;
  ushort local_1c;
  undefined2 uStack_1a;
  code *local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = thunk_FUN_00480530();
  iVar9 = 0;
  if (*(char *)(iVar4 + 0x440) == '\0') {
    iVar5 = thunk_FUN_00480530();
    local_38 = 1;
    uVar8 = (uint)*(ushort *)(iVar5 + 0xfc0);
    iVar4 = *(int *)(*(int *)(*(int *)(iVar5 + 0xfb4) + *(int *)(iVar5 + 0xfb0) * 4) + 4);
    iVar6 = thunk_FUN_00480530();
    local_34 = *(float *)(**(int **)(*(int *)(*(int *)(iVar6 + 0x49c) + -4 + iVar4 * 4) + 4) + 8) *
               0.9;
    if ((*(int *)(iVar5 + 0xf8c) == 1) &&
       (fVar2 = *(float *)(iVar5 + 0xfa8) * 0.9, fVar2 < local_34)) {
      local_34 = fVar2;
    }
    switch(*(undefined4 *)(iVar5 + 0xfd0)) {
    case 1:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0xfc0) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(iVar5 + 0xfbc) + iVar4 * 4);
          if ((*(int *)(iVar9 + 4) == 1) || (*(int *)(iVar9 + 4) == 2)) {
            *(int *)(iVar9 + 0x30) = local_38;
            local_38 = local_38 + 1;
          }
          else {
            *(uint *)(iVar9 + 0x30) = uVar8;
            uVar8 = uVar8 - 1;
          }
          *(undefined4 *)(iVar9 + 0x24) = 0;
          *(undefined4 *)(iVar9 + 0x28) = 0;
          *(undefined4 *)(iVar9 + 0x2c) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0xfc0));
      }
      *(undefined4 *)(iVar5 + 0xfd0) = 0;
      return;
    case 2:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0xfc0) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(iVar5 + 0xfbc) + iVar4 * 4);
          if ((*(int *)(iVar9 + 4) == 1) || (*(int *)(iVar9 + 4) == 2)) {
            *(undefined4 *)(iVar9 + 0x24) = 0;
            *(int *)(iVar9 + 0x30) = local_38;
            iVar6 = *(int *)(*(int *)(*(int *)(iVar5 + 0xfb4) + *(int *)(iVar5 + 0xfb0) * 4) + 0xc);
            *(float *)(iVar9 + 0x2c) = local_34;
            *(float *)(iVar9 + 0x28) = (float)iVar6 * local_34;
            local_38 = local_38 + 1;
          }
          else {
            *(uint *)(iVar9 + 0x30) = uVar8;
            *(undefined4 *)(iVar9 + 0x24) = 0;
            *(undefined4 *)(iVar9 + 0x28) = 0;
            *(undefined4 *)(iVar9 + 0x2c) = 0;
            uVar8 = uVar8 - 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0xfc0));
      }
      *(undefined4 *)(iVar5 + 0xfd0) = 0;
      return;
    case 3:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0xfc0) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(iVar5 + 0xfbc) + iVar4 * 4);
          if ((*(int *)(iVar9 + 4) == 1) || (*(int *)(iVar9 + 4) == 2)) {
            *(uint *)(iVar9 + 0x30) = uVar8;
            uVar8 = uVar8 - 1;
          }
          else {
            *(int *)(iVar9 + 0x30) = local_38;
            local_38 = local_38 + 1;
          }
          *(undefined4 *)(iVar9 + 0x24) = 0;
          *(undefined4 *)(iVar9 + 0x28) = 0;
          *(undefined4 *)(iVar9 + 0x2c) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0xfc0));
      }
      *(undefined4 *)(iVar5 + 0xfd0) = 0;
      return;
    case 4:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0xfc0) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(iVar5 + 0xfbc) + iVar4 * 4);
          if ((*(int *)(iVar9 + 4) == 1) || (*(int *)(iVar9 + 4) == 2)) {
            *(undefined4 *)(iVar9 + 0x24) = 0;
            *(uint *)(iVar9 + 0x30) = uVar8;
            uVar8 = uVar8 - 1;
            iVar6 = *(int *)(*(int *)(*(int *)(iVar5 + 0xfb4) + *(int *)(iVar5 + 0xfb0) * 4) + 0xc);
            *(float *)(iVar9 + 0x2c) = local_34;
            *(float *)(iVar9 + 0x28) = (float)iVar6 * local_34;
          }
          else {
            *(undefined4 *)(iVar9 + 0x24) = 0;
            *(int *)(iVar9 + 0x30) = local_38;
            local_38 = local_38 + 1;
            *(undefined4 *)(iVar9 + 0x28) = 0;
            *(undefined4 *)(iVar9 + 0x2c) = 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0xfc0));
      }
      *(undefined4 *)(iVar5 + 0xfd0) = 0;
      return;
    case 5:
      iVar4 = 0;
      if (*(short *)(iVar5 + 0xfc0) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(iVar5 + 0xfbc) + iVar4 * 4);
          if ((*(int *)(iVar9 + 4) == 1) || (*(int *)(iVar9 + 4) == 2)) {
            *(uint *)(iVar9 + 0x30) = uVar8;
            *(undefined4 *)(iVar9 + 0x24) = 1;
            uVar8 = uVar8 - 1;
          }
          else {
            *(int *)(iVar9 + 0x30) = local_38;
            *(undefined4 *)(iVar9 + 0x24) = 0;
            local_38 = local_38 + 1;
          }
          *(undefined4 *)(iVar9 + 0x28) = 0;
          *(undefined4 *)(iVar9 + 0x2c) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 0xfc0));
      }
      *(undefined4 *)(iVar5 + 0xfd0) = 0;
      return;
    }
    iVar4 = *(int *)(*(int *)(local_30 + 0x38) + 0x10);
    FUN_004bdac0();
    local_18 = FUN_00415aa0;
    FUN_0041bc70(0);
    local_38 = 0;
    uVar8 = CONCAT22(uStack_1a,local_1c) & 0xfffffffd;
    local_1c = (ushort)uVar8;
    uStack_1a = (undefined2)(uVar8 >> 0x10);
    if (*(short *)(iVar4 + 0x7c) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(iVar4 + 0x78) + local_38 * 4);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 8);
        }
        piVar7 = (int *)FUN_00552c91(*(undefined4 *)(*(int *)(iVar5 + 0xa0) + 8),0,
                                     &CVehicle::RTTI_Type_Descriptor,
                                     &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
        cVar3 = FUN_004d04c0();
        if ((cVar3 == '\0') && (cVar3 = (**(code **)(*piVar7 + 0x80))(), cVar3 == '\0')) {
          iVar5 = *(int *)(local_30 + 0x38);
          uVar1 = *(undefined4 *)(iVar5 + 0x10);
          if (*(char *)(iVar5 + 0x48) == '\0') {
            uStack_2c = *(undefined4 *)(iVar5 + 0x38);
          }
          else {
            uStack_2c = 0;
          }
          piStack_28 = *(int **)(iVar5 + 0x34);
          uStack_c = thunk_FUN_00480530();
          uStack_14 = piStack_28;
          uStack_10 = uStack_2c;
          uStack_4 = 0;
          uStack_8 = uVar1;
          FUN_0053b420(&uStack_14);
        }
        if (piVar7 == (int *)0x0) {
          local_34 = 0.0;
        }
        else {
          FUN_00479c40();
          local_34 = (float)piVar7[1];
        }
        if (local_34 != 0.0) {
          *(int *)((int)local_34 + 4) = *(int *)((int)local_34 + 4) + 1;
        }
        iVar5 = FUN_0041bca0(&local_24,&local_34,&cStack_39,local_18);
        if (((local_1c & 2) == 0) || (cStack_39 == '\0')) {
          FUN_0041c250(local_24 + iVar5,1,&local_34);
        }
        if (local_34 != 0.0) {
          iVar5 = *(int *)((int)local_34 + 8);
          if (((iVar5 != 0) && (*(int *)(iVar5 + 4) != 0)) &&
             (*(int *)(*(int *)(iVar5 + 4) + 4) == 2)) {
            FUN_004020d0(iVar5);
          }
          if (local_34 != 0.0) {
            FUN_00401e10();
          }
        }
        local_38 = local_38 + 1;
      } while (local_38 < (int)(uint)*(ushort *)(iVar4 + 0x7c));
    }
    uVar8 = CONCAT22(uStack_1e,local_20);
    if (local_20 != 0) {
      do {
        if (local_24[iVar9] == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(local_24[iVar9] + 8);
        }
        uVar1 = *(undefined4 *)(iVar4 + 0x2f0);
        thunk_FUN_00480530();
        iVar5 = FUN_00506140(uVar1);
        iVar9 = iVar9 + 1;
        *(int *)(iVar5 + 0x30) = iVar9;
        cVar3 = FUN_004d04c0();
        if (cVar3 == '\0') {
          *(undefined4 *)(iVar5 + 0x24) = 0;
          *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar4 + 0x324);
          iVar4 = *(int *)(iVar4 + 0x328);
LAB_00415fc3:
          fVar10 = (float10)FUN_0053ace0(iVar4);
          *(float *)(iVar5 + 0x2c) = (float)fVar10;
        }
        else {
          *(undefined4 *)(iVar5 + 0x24) = 1;
          *(undefined4 *)(iVar5 + 0x28) = 0;
          iVar4 = *(int *)(iVar4 + 0x328);
          if (iVar4 != -1) goto LAB_00415fc3;
          *(undefined4 *)(iVar5 + 0x2c) = 0;
        }
        uVar8 = CONCAT22(uStack_1e,local_20);
      } while (iVar9 < (int)(uint)local_20);
    }
    piStack_28 = local_24 + (uVar8 & 0xffff);
    piVar7 = local_24;
    if (local_24 != piStack_28) {
      do {
        if (((*piVar7 != 0) && (iVar4 = *(int *)(*piVar7 + 8), iVar4 != 0)) &&
           (cVar3 = FUN_0041b050(), cVar3 == '\0')) {
          FUN_0048b790();
          iVar9 = FUN_00416080();
          if (iVar9 == 2) {
            FUN_004020d0(iVar4);
          }
        }
        if (*piVar7 != 0) {
          FUN_00401e10();
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != piStack_28);
    }
    FUN_00479a20(local_24,(uint)uStack_1e << 2);
  }
  return;
}


