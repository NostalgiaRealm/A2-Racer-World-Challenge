
/* ==== FUN_004598b0 @ 004598b0 ==== 
 * signature: undefined FUN_004598b0(void)
 * body: 004598b0-00459a22
 */

void __thiscall FUN_004598b0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  FUN_0057c620(param_2);
  iVar3 = FUN_005b37b0(DAT_00664170);
  uVar1 = *(uint *)(param_2 + 0xc);
  if (*(uint *)(param_2 + 8) <= uVar1) {
    uVar2 = *(uint *)(param_2 + 8);
    uVar4 = *(int *)(param_2 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar7 = (int *)(*(int *)(param_2 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar7 != 0) {
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(param_2 + 0xc) = uVar4;
      }
      *(uint *)(param_2 + 8) = uVar4;
      uVar5 = FUN_0045b840(uVar4,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4),uVar2);
      *(undefined4 *)(param_2 + 4) = uVar5;
    }
    if (*(uint *)(param_2 + 8) <= uVar1) goto LAB_00459963;
  }
  if (uVar1 < *(uint *)(param_2 + 0xc)) {
    if (iVar3 == 0) {
      if (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) != 0) {
        iVar6 = *(int *)(param_2 + 0x10) + -1;
        goto LAB_0045995a;
      }
    }
    else if (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) == 0) {
      iVar6 = *(int *)(param_2 + 0x10) + 1;
LAB_0045995a:
      *(int *)(param_2 + 0x10) = iVar6;
    }
  }
  else {
    *(uint *)(param_2 + 0xc) = uVar1 + 1;
    if (iVar3 != 0) {
      iVar6 = *(int *)(param_2 + 0x10) + 1;
      goto LAB_0045995a;
    }
  }
  *(int *)(*(int *)(param_2 + 4) + uVar1 * 4) = iVar3;
LAB_00459963:
  iVar3 = FUN_005b3950(s_m_uiNumKeys_0063d3ac,*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(uint *)(param_2 + 0xc);
  if (*(uint *)(param_2 + 8) <= uVar1) {
    uVar2 = *(uint *)(param_2 + 8);
    uVar4 = *(int *)(param_2 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar7 = (int *)(*(int *)(param_2 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar7 != 0) {
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(param_2 + 0xc) = uVar4;
      }
      *(uint *)(param_2 + 8) = uVar4;
      uVar5 = FUN_0045b840(uVar4,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4),uVar2);
      *(undefined4 *)(param_2 + 4) = uVar5;
    }
    if (*(uint *)(param_2 + 8) <= uVar1) {
      return;
    }
  }
  if (uVar1 < *(uint *)(param_2 + 0xc)) {
    if (iVar3 == 0) {
      if (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) != 0) {
        *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) == 0) {
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
      *(int *)(*(int *)(param_2 + 4) + uVar1 * 4) = iVar3;
      return;
    }
  }
  else {
    *(uint *)(param_2 + 0xc) = uVar1 + 1;
    if (iVar3 != 0) {
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
      *(int *)(*(int *)(param_2 + 4) + uVar1 * 4) = iVar3;
      return;
    }
  }
  *(int *)(*(int *)(param_2 + 4) + uVar1 * 4) = iVar3;
  return;
}


