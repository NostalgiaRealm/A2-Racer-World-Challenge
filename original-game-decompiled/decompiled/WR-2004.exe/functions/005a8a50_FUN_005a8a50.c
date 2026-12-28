
/* ==== FUN_005a8a50 @ 005a8a50 ==== 
 * signature: undefined FUN_005a8a50(void)
 * body: 005a8a50-005a8c47
 */

void __thiscall FUN_005a8a50(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  
  iVar3 = param_2;
  FUN_0057af80(param_2);
  pcVar12 = DAT_00658840;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_00658840;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar12);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  param_2 = FUN_005abf70(s_m_usTriangles_006450ac,*(undefined2 *)(param_1 + 0x34));
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar12 = DAT_006585a8;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_006585a8;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar12);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_uiTriListLength_00645110;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar8 + 0xd);
  FUN_00553aaf(uVar5,s__s____u_00643cb8,s_m_uiTriListLength_00645110,uVar4);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_pusTriList_00645100;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar6 = thunk_FUN_00479a60(~uVar8 + 0xf);
  FUN_00553aaf(iVar6,s__s____p_00643cd0,s_m_pusTriList_00645100,uVar4);
  uVar8 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar7 = *(int *)(iVar3 + 0x14) + uVar8;
    if (uVar7 != uVar2) {
      if (uVar7 < uVar8) {
        piVar10 = (int *)(*(int *)(iVar3 + 4) + uVar7 * 4);
        iVar9 = uVar8 - uVar7;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(iVar3 + 0xc) = uVar7;
      }
      *(uint *)(iVar3 + 8) = uVar7;
      uVar4 = FUN_0045a0c0(uVar7,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
    if (*(uint *)(iVar3 + 8) <= uVar8) {
      return;
    }
  }
  if (uVar8 < *(uint *)(iVar3 + 0xc)) {
    if (iVar6 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar6;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar8 + 1;
    if (iVar6 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar6;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar6;
  return;
}


