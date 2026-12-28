
/* ==== FUN_005a17b0 @ 005a17b0 ==== 
 * signature: undefined FUN_005a17b0(void)
 * body: 005a17b0-005a1974
 */

void __thiscall FUN_005a17b0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  
  iVar3 = param_2;
  FUN_005682d0(param_2);
  pcVar11 = DAT_0065885c;
  uVar6 = 0xffffffff;
  pcVar10 = DAT_0065885c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  pcVar11 = DAT_006585a0;
  uVar6 = 0xffffffff;
  pcVar10 = DAT_006585a0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar5 = *(int *)(iVar3 + 0x14) + uVar6;
    if (uVar5 != uVar2) {
      if (uVar5 < uVar6) {
        piVar9 = (int *)(*(int *)(iVar3 + 4) + uVar5 * 4);
        iVar7 = uVar6 - uVar5;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        *(uint *)(iVar3 + 0xc) = uVar5;
      }
      *(uint *)(iVar3 + 8) = uVar5;
      uVar4 = FUN_0045a0c0(uVar5,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
  }
  FUN_00459330(uVar6,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x100);
  uVar6 = 0xffffffff;
  pcVar11 = s_m_pkOBBRoot_006450a0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar7 = thunk_FUN_00479a60(~uVar6 + 0xf);
  FUN_00553aaf(iVar7,s__s____p_00643cd0,s_m_pkOBBRoot_006450a0,uVar4);
  uVar6 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar5 = *(int *)(iVar3 + 0x14) + uVar6;
    if (uVar5 != uVar2) {
      if (uVar5 < uVar6) {
        piVar9 = (int *)(*(int *)(iVar3 + 4) + uVar5 * 4);
        iVar8 = uVar6 - uVar5;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(iVar3 + 0xc) = uVar5;
      }
      *(uint *)(iVar3 + 8) = uVar5;
      uVar4 = FUN_0045a0c0(uVar5,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
    if (*(uint *)(iVar3 + 8) <= uVar6) {
      return;
    }
  }
  if (uVar6 < *(uint *)(iVar3 + 0xc)) {
    if (iVar7 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar6 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar6 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar6 * 4) = iVar7;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar6 + 1;
    if (iVar7 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar6 * 4) = iVar7;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar6 * 4) = iVar7;
  return;
}


