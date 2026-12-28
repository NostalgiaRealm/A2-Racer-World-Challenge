
/* ==== FUN_00591430 @ 00591430 ==== 
 * signature: undefined FUN_00591430(void)
 * body: 00591430-00591695
 */

void __thiscall FUN_00591430(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  int local_4;
  
  pcVar11 = DAT_006585dc;
  uVar6 = 0xffffffff;
  pcVar10 = DAT_006585dc;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  iVar3 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(iVar3,s______s_____006438ac,pcVar11);
  iVar2 = param_2;
  local_4 = iVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_4);
  param_2 = FUN_005ac070(&DAT_00643cd8,param_1);
  FUN_004593a0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  param_2 = FUN_005abff0(s_m_uiRefCount_00643cc0,*(undefined4 *)(param_1 + 4));
  FUN_004593a0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  pcVar11 = DAT_00658480;
  uVar6 = 0xffffffff;
  pcVar10 = DAT_00658480;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  uVar6 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar2 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar2 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  if (*(int *)(param_1 + 0xc) != 0) {
    pcVar11 = *(char **)(*(int *)(param_1 + 0xc) + 8);
    uVar6 = 0xffffffff;
    pcVar10 = pcVar11;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = s_Root_Parent_00644608;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar4 = thunk_FUN_00479a60(~uVar6 + 7);
      FUN_00553aaf(uVar4,s__s___NULL_00644350,s_Root_Parent_00644608);
    }
    else {
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar7 = 0xffffffff;
      pcVar10 = s_Root_Parent_00644608;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar4 = thunk_FUN_00479a60(~uVar6 + ~uVar7 + 2);
      FUN_00553aaf(uVar4,s__s____s_0064435c,s_Root_Parent_00644608,pcVar11);
    }
    uVar6 = *(uint *)(iVar2 + 0xc);
    param_2 = uVar4;
    if (*(uint *)(iVar2 + 8) <= uVar6) {
      FUN_0045a120(*(int *)(iVar2 + 0x14) + uVar6);
    }
    FUN_00459330(uVar6,&param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
    uVar6 = 0xffffffff;
    pcVar11 = s_Bone_Count_006445fc;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    iVar3 = thunk_FUN_00479a60(~uVar6 + 0xd);
    FUN_00553aaf(iVar3,s__s____u_00643cb8,s_Bone_Count_006445fc,uVar4);
    uVar6 = *(uint *)(iVar2 + 0xc);
    if (*(uint *)(iVar2 + 8) <= uVar6) {
      uVar7 = *(uint *)(iVar2 + 8);
      uVar5 = *(int *)(iVar2 + 0x14) + uVar6;
      if (uVar5 != uVar7) {
        if (uVar5 < uVar6) {
          piVar9 = (int *)(*(int *)(iVar2 + 4) + uVar5 * 4);
          iVar8 = uVar6 - uVar5;
          do {
            if (*piVar9 != 0) {
              *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
            }
            piVar9 = piVar9 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          *(uint *)(iVar2 + 0xc) = uVar5;
        }
        *(uint *)(iVar2 + 8) = uVar5;
        uVar4 = FUN_0045a0c0(uVar5,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),uVar7);
        *(undefined4 *)(iVar2 + 4) = uVar4;
      }
      if (*(uint *)(iVar2 + 8) <= uVar6) {
        return;
      }
    }
    if (uVar6 < *(uint *)(iVar2 + 0xc)) {
      if (iVar3 == 0) {
        if (*(int *)(*(int *)(iVar2 + 4) + uVar6 * 4) != 0) {
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
        }
      }
      else if (*(int *)(*(int *)(iVar2 + 4) + uVar6 * 4) == 0) {
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        *(int *)(*(int *)(iVar2 + 4) + uVar6 * 4) = iVar3;
        return;
      }
    }
    else {
      *(uint *)(iVar2 + 0xc) = uVar6 + 1;
      if (iVar3 != 0) {
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        *(int *)(*(int *)(iVar2 + 4) + uVar6 * 4) = iVar3;
        return;
      }
    }
    *(int *)(*(int *)(iVar2 + 4) + uVar6 * 4) = iVar3;
  }
  return;
}


