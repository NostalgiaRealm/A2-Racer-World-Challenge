
/* ==== FUN_0044fae0 @ 0044fae0 ==== 
 * signature: undefined FUN_0044fae0(void)
 * body: 0044fae0-0044fc83
 */

void __thiscall FUN_0044fae0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar3 = param_2;
  FUN_00588560(param_2);
  param_2 = FUN_005abe50(DAT_006559a4);
  uVar1 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar1) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = *(int *)(iVar3 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar8 = (int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar8 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar8 = piVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(iVar3 + 0xc) = uVar4;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      uVar5 = FUN_0045a0c0(uVar4,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
  }
  FUN_00459330(uVar1,&param_2);
  param_2 = FUN_005abff0(s_m_uiNumTargets_0062f504,*(undefined4 *)(param_1 + 8));
  uVar1 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar1) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = *(int *)(iVar3 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar8 = (int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        iVar6 = uVar1 - uVar4;
        do {
          if (*piVar8 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar8 = piVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(uint *)(iVar3 + 0xc) = uVar4;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      uVar5 = FUN_0045a0c0(uVar4,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
  }
  FUN_00459330(uVar1,&param_2);
  iVar6 = FUN_005abff0(s_m_uiNumVertsPerTarget_0062f4ec,*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar1) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = *(int *)(iVar3 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar8 = (int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        iVar7 = uVar1 - uVar4;
        do {
          if (*piVar8 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar8 = piVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        *(uint *)(iVar3 + 0xc) = uVar4;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      uVar5 = FUN_0045a0c0(uVar4,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
    if (*(uint *)(iVar3 + 8) <= uVar1) {
      return;
    }
  }
  if (uVar1 < *(uint *)(iVar3 + 0xc)) {
    if (iVar6 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar1 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar1 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar1 * 4) = iVar6;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar1 + 1;
    if (iVar6 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar1 * 4) = iVar6;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar1 * 4) = iVar6;
  return;
}


