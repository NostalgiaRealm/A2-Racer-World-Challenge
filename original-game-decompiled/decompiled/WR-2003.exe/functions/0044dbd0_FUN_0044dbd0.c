
/* ==== FUN_0044dbd0 @ 0044dbd0 ==== 
 * signature: undefined FUN_0044dbd0(void)
 * body: 0044dbd0-0044dd9f
 */

void __thiscall FUN_0044dbd0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = param_2;
  FUN_0058f240(param_2);
  param_2 = FUN_005b37b0(DAT_00663e90);
  uVar1 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar1) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = *(int *)(iVar3 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar7 = (int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar7 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(iVar3 + 0xc) = uVar4;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      uVar5 = FUN_0045b840(uVar4,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar1,&param_2);
  param_2 = FUN_005b3950(s_m_uiNumRotKeys_0063d524,*(undefined4 *)(param_1 + 8));
  uVar1 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar1) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = *(int *)(iVar3 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar7 = (int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar7 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(iVar3 + 0xc) = uVar4;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      uVar5 = FUN_0045b840(uVar4,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar1,&param_2);
  param_2 = FUN_005b3950(s_m_uiNumPosKeys_0063d514,*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar1) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = *(int *)(iVar3 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar7 = (int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar7 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(iVar3 + 0xc) = uVar4;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      uVar5 = FUN_0045b840(uVar4,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar1,&param_2);
  param_2 = FUN_005b3950(s_m_uiNumScaleKeys_0063d500,*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar1) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = *(int *)(iVar3 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar7 = (int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar7 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(iVar3 + 0xc) = uVar4;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      uVar5 = FUN_0045b840(uVar4,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar1,&param_2);
  return;
}


