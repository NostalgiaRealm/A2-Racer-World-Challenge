
/* ==== FUN_00457ff0 @ 00457ff0 ==== 
 * signature: undefined FUN_00457ff0(void)
 * body: 00457ff0-00458164
 */

void __thiscall FUN_00457ff0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  FUN_00576e20(param_2);
  iVar3 = FUN_005abe50(DAT_00655c7c);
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
      uVar5 = FUN_0045a0c0(uVar4,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4),uVar2);
      *(undefined4 *)(param_2 + 4) = uVar5;
    }
    if (*(uint *)(param_2 + 8) <= uVar1) goto LAB_004580a3;
  }
  if (uVar1 < *(uint *)(param_2 + 0xc)) {
    if (iVar3 == 0) {
      if (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) != 0) {
        iVar6 = *(int *)(param_2 + 0x10) + -1;
        goto LAB_0045809a;
      }
    }
    else if (*(int *)(*(int *)(param_2 + 4) + uVar1 * 4) == 0) {
      iVar6 = *(int *)(param_2 + 0x10) + 1;
LAB_0045809a:
      *(int *)(param_2 + 0x10) = iVar6;
    }
  }
  else {
    *(uint *)(param_2 + 0xc) = uVar1 + 1;
    if (iVar3 != 0) {
      iVar6 = *(int *)(param_2 + 0x10) + 1;
      goto LAB_0045809a;
    }
  }
  *(int *)(*(int *)(param_2 + 4) + uVar1 * 4) = iVar3;
LAB_004580a3:
  iVar3 = FUN_005abff0(s_m_uiNumKeys_0062f214,*(undefined4 *)(param_1 + 0x14));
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
      uVar5 = FUN_0045a0c0(uVar4,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4),uVar2);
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


