
/* ==== FUN_005a8fd0 @ 005a8fd0 ==== 
 * signature: undefined FUN_005a8fd0(void)
 * body: 005a8fd0-005a9222
 */

void __thiscall FUN_005a8fd0(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  
  iVar4 = param_2;
  FUN_0057af80(param_2);
  param_2 = FUN_005abe50(DAT_00658840);
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005abf70(s_m_usTriangles_006450ac,*(undefined2 *)(param_1 + 0x34));
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005abe50(DAT_006585a8);
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005abff0(s_m_uiTriListLength_00645110,*(undefined4 *)(param_1 + 0x38));
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005ac070(s_m_pusTriList_00645100,*(undefined4 *)(param_1 + 0x3c));
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  pcVar12 = DAT_006589f4;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_006589f4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar12);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar2 = *(undefined2 *)(param_1 + 0x4c);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_usActiveVertices_0064515c;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar5,s__s____hu_00643a54,s_m_usActiveVertices_0064515c,uVar2);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar2 = *(undefined2 *)(param_1 + 0x4e);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_usActiveTriangles_00645148;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar6 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(iVar6,s__s____hu_00643a54,s_m_usActiveTriangles_00645148,uVar2);
  uVar8 = *(uint *)(iVar4 + 0xc);
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar7 = *(int *)(iVar4 + 0x14) + uVar8;
    if (uVar7 != uVar3) {
      if (uVar7 < uVar8) {
        piVar10 = (int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
        iVar9 = uVar8 - uVar7;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(iVar4 + 0xc) = uVar7;
      }
      *(uint *)(iVar4 + 8) = uVar7;
      uVar5 = FUN_0045a0c0(uVar7,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
      *(undefined4 *)(iVar4 + 4) = uVar5;
    }
    if (*(uint *)(iVar4 + 8) <= uVar8) {
      return;
    }
  }
  if (uVar8 < *(uint *)(iVar4 + 0xc)) {
    if (iVar6 == 0) {
      if (*(int *)(*(int *)(iVar4 + 4) + uVar8 * 4) != 0) {
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar4 + 4) + uVar8 * 4) == 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar8 * 4) = iVar6;
      return;
    }
  }
  else {
    *(uint *)(iVar4 + 0xc) = uVar8 + 1;
    if (iVar6 != 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar8 * 4) = iVar6;
      return;
    }
  }
  *(int *)(*(int *)(iVar4 + 4) + uVar8 * 4) = iVar6;
  return;
}


