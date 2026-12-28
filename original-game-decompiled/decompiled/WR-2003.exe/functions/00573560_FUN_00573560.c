
/* ==== FUN_00573560 @ 00573560 ==== 
 * signature: undefined FUN_00573560(void)
 * body: 00573560-00573a28
 */

void __thiscall FUN_00573560(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iStack_2c;
  uint uStack_28;
  int *local_24;
  
  iVar4 = param_2;
  local_24 = param_1;
  FUN_0058f540(param_2);
  *(short *)(iVar4 + 0x14) = (short)param_1[5];
  piVar7 = param_1 + 0xb;
  piVar9 = (int *)(iVar4 + 0x2c);
  for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  *(int *)(iVar4 + 0x94) = param_1[0x25];
  *(int *)(iVar4 + 0x98) = param_1[0x26];
  *(int *)(iVar4 + 0x9c) = param_1[0x27];
  iVar8 = FUN_005bab30();
  if (iVar8 != 0) {
    FUN_0056cfb0(iVar4,param_1 + 0x2f);
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    uVar5 = (**(code **)(*(int *)param_1[0x28] + 0x1c))();
    FUN_0056c8e0(uVar5);
  }
  piVar7 = param_1 + 0x3a;
  piVar9 = (int *)(iVar4 + 0xe8);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  *(int *)(iVar4 + 0x84) = param_1[0x21];
  *(int *)(iVar4 + 0x88) = param_1[0x22];
  *(int *)(iVar4 + 0x8c) = param_1[0x23];
  *(int *)(iVar4 + 0x134) = param_1[0x4d];
  *(int *)(iVar4 + 0x138) = param_1[0x4e];
  *(int *)(iVar4 + 0x13c) = param_1[0x4f];
  *(int *)(iVar4 + 0x140) = param_1[0x50];
  *(int *)(iVar4 + 0x144) = param_1[0x51];
  *(int *)(iVar4 + 0x148) = param_1[0x52];
  *(int *)(iVar4 + 0x14c) = param_1[0x53];
  *(int *)(iVar4 + 0x150) = param_1[0x54];
  *(int *)(iVar4 + 0x154) = param_1[0x55];
  piVar7 = param_1 + 0x56;
  piVar9 = (int *)(iVar4 + 0x158);
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  *(int *)(iVar4 + 0x170) = param_1[0x5c];
  *(int *)(iVar4 + 0x174) = param_1[0x5d];
  *(int *)(iVar4 + 0x178) = param_1[0x5e];
  *(int *)(iVar4 + 0x17c) = param_1[0x5f];
  *(int *)(iVar4 + 0x250) = param_1[0x94];
  uVar6 = 0;
  if (param_1[0x74] != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[0x6f] + uVar6 * 4);
      puVar2 = *(undefined4 **)(*(int *)(iVar4 + 0x1bc) + uVar6 * 4);
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[0x74]);
  }
  if (DAT_00667368 == 0) {
    uStack_28 = 0;
    if (param_1[100] != 0) {
      do {
        piVar7 = *(int **)(param_1[0x62] + uStack_28 * 4);
        iVar8 = uStack_28 * 4;
        if (piVar7 == (int *)0x0) {
          iStack_2c = 0;
          if (uStack_28 < *(uint *)(iVar4 + 0x18c)) {
            if (uStack_28 < *(uint *)(iVar4 + 400)) {
              piVar7 = (int *)FUN_004fbce0(0);
              param_2 = CONCAT31(param_2._1_3_,iStack_2c != *piVar7);
              FUN_004fbcc0();
              if ((char)param_2 != '\0') {
                piVar7 = (int *)FUN_004fbce0(0);
                param_2 = CONCAT31(param_2._1_3_,
                                   *(int *)(*(int *)(iVar4 + 0x188) + iVar8) == *piVar7);
                FUN_004fbcc0();
                goto LAB_00573918;
              }
              piVar7 = (int *)FUN_004fbce0(0);
              iVar3 = *(int *)(*(int *)(iVar4 + 0x188) + iVar8);
              iVar8 = *piVar7;
              FUN_004fbcc0();
              param_1 = local_24;
              if (iVar3 != iVar8) {
                *(int *)(iVar4 + 0x194) = *(int *)(iVar4 + 0x194) + -1;
              }
            }
            else {
              *(uint *)(iVar4 + 400) = uStack_28 + 1;
              piVar7 = (int *)FUN_004fbce0(0);
              param_2 = CONCAT31(param_2._1_3_,iStack_2c != *piVar7);
              FUN_004fbcc0();
LAB_00573918:
              if ((char)param_2 != '\0') {
                *(int *)(iVar4 + 0x194) = *(int *)(iVar4 + 0x194) + 1;
              }
            }
            FUN_004fc050(&iStack_2c);
            if (iStack_2c != 0) goto LAB_0057383c;
          }
        }
        else {
          piVar7[1] = piVar7[1] + 1;
          iStack_2c = (**(code **)(*piVar7 + 8))();
          if (iStack_2c != 0) {
            *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
          }
          if (uStack_28 < *(uint *)(iVar4 + 0x18c)) {
            if (uStack_28 < *(uint *)(iVar4 + 400)) {
              piVar7 = (int *)FUN_004fbce0(0);
              param_2._0_1_ = iStack_2c != *piVar7;
              FUN_004fbcc0();
              if ((char)param_2 == '\0') {
                piVar7 = (int *)FUN_004fbce0(0);
                param_2 = CONCAT31(param_2._1_3_,
                                   *(int *)(*(int *)(iVar4 + 0x188) + iVar8) != *piVar7);
                FUN_004fbcc0();
                if ((char)param_2 != '\0') {
                  iVar8 = *(int *)(iVar4 + 0x194) + -1;
                  goto LAB_00573813;
                }
              }
              else {
                piVar7 = (int *)FUN_004fbce0(0);
                param_2 = CONCAT31(param_2._1_3_,
                                   *(int *)(*(int *)(iVar4 + 0x188) + iVar8) == *piVar7);
                FUN_004fbcc0();
                if ((char)param_2 != '\0') {
                  iVar8 = *(int *)(iVar4 + 0x194) + 1;
LAB_00573813:
                  *(int *)(iVar4 + 0x194) = iVar8;
                }
              }
            }
            else {
              *(uint *)(iVar4 + 400) = uStack_28 + 1;
              piVar7 = (int *)FUN_004fbce0(0);
              param_2 = CONCAT31(param_2._1_3_,iStack_2c != *piVar7);
              FUN_004fbcc0();
              if ((char)param_2 != '\0') {
                iVar8 = *(int *)(iVar4 + 0x194) + 1;
                goto LAB_00573813;
              }
            }
            FUN_004fc050(&iStack_2c);
          }
          if (iStack_2c != 0) {
            FUN_004019a0();
          }
LAB_0057383c:
          FUN_004019a0();
        }
        uStack_28 = uStack_28 + 1;
      } while (uStack_28 < (uint)param_1[100]);
      if (DAT_00667368 != 0) goto LAB_00573a05;
    }
    uVar6 = 0;
    if (param_1[0x6a] != 0) {
      do {
        local_24 = *(int **)(param_1[0x68] + uVar6 * 4);
        if ((local_24 == (int *)0x0) || (local_24[1] = local_24[1] + 1, local_24 == (int *)0x0)) {
          param_2 = 0;
          FUN_005beaa0(uVar6,&param_2);
          FUN_005bad30();
        }
        else {
          param_2 = (**(code **)(*local_24 + 8))();
          if (param_2 != 0) {
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
          }
          FUN_005beaa0(uVar6,&param_2);
          if (param_2 != 0) {
            FUN_004019a0();
          }
        }
        FUN_005bad30();
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)param_1[0x6a]);
    }
  }
LAB_00573a05:
  FUN_0041b740(0);
  FUN_0041b740(0);
  return;
}


