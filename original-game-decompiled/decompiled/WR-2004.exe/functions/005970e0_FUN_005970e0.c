
/* ==== FUN_005970e0 @ 005970e0 ==== 
 * signature: undefined FUN_005970e0(void)
 * body: 005970e0-005972cd
 */

void __thiscall FUN_005970e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  int local_4;
  
  pcVar11 = DAT_00658458;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00658458;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  iVar3 = thunk_FUN_00479a60(~uVar7 + 8);
  FUN_00553aaf(iVar3,s______s_____006438ac,pcVar11);
  iVar2 = param_2;
  local_4 = iVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar7 = 0xffffffff;
  pcVar11 = s_m_uiSize_00644050;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar7 + 0xd);
  FUN_00553aaf(uVar4,s__s____u_00643cb8,s_m_uiSize_00644050,uVar5);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  pcVar11 = DAT_00658910;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00658910;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar7 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar11);
  uVar7 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar2 + 8) <= uVar7) {
    uVar8 = *(uint *)(iVar2 + 8);
    uVar6 = *(int *)(iVar2 + 0x14) + uVar7;
    if (uVar6 != uVar8) {
      if (uVar6 < uVar7) {
        piVar9 = (int *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar3 = uVar7 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        *(uint *)(iVar2 + 0xc) = uVar6;
      }
      *(uint *)(iVar2 + 8) = uVar6;
      uVar5 = FUN_0045a0c0(uVar6,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),uVar8);
      *(undefined4 *)(iVar2 + 4) = uVar5;
    }
  }
  FUN_00459330(uVar7,&param_2);
  pcVar11 = *(char **)(param_1 + 0x14);
  uVar7 = 0xffffffff;
  pcVar10 = pcVar11;
  if (pcVar11 == (char *)0x0) {
    pcVar11 = s_m_pString_00644afc;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar5 = thunk_FUN_00479a60(~uVar7 + 7);
    FUN_00553aaf(uVar5,s__s___NULL_00644350,s_m_pString_00644afc);
  }
  else {
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar8 = 0xffffffff;
    pcVar10 = s_m_pString_00644afc;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar5 = thunk_FUN_00479a60(~uVar7 + ~uVar8 + 2);
    FUN_00553aaf(uVar5,s__s____s_0064435c,s_m_pString_00644afc,pcVar11);
  }
  uVar7 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar2 + 8) <= uVar7) {
    uVar8 = *(uint *)(iVar2 + 8);
    uVar6 = *(int *)(iVar2 + 0x14) + uVar7;
    if (uVar6 != uVar8) {
      if (uVar6 < uVar7) {
        piVar9 = (int *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar3 = uVar7 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        *(uint *)(iVar2 + 0xc) = uVar6;
      }
      *(uint *)(iVar2 + 8) = uVar6;
      uVar5 = FUN_0045a0c0(uVar6,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),uVar8);
      *(undefined4 *)(iVar2 + 4) = uVar5;
    }
  }
  FUN_00459330(uVar7,&param_2);
  return;
}


