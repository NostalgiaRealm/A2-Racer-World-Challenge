
/* ==== FUN_00594430 @ 00594430 ==== 
 * signature: undefined FUN_00594430(void)
 * body: 00594430-005946cd
 */

void __thiscall FUN_00594430(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  int local_4;
  
  iVar4 = param_2;
  local_4 = param_1;
  FUN_0057b8d0();
  pcVar10 = DAT_0065861c;
  iVar7 = -1;
  pcVar9 = DAT_0065861c;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar10);
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005ac030(s_m_fAtten0_00644430,*(undefined4 *)(param_1 + 300));
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005ac030(s_m_fAtten1_00644424,*(undefined4 *)(param_1 + 0x130));
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005ac030(s_m_fAtten2_00644418,*(undefined4 *)(param_1 + 0x134));
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  pcVar10 = DAT_00658a20;
  iVar7 = -1;
  pcVar9 = DAT_00658a20;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar10);
  uVar2 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  iVar7 = -1;
  pcVar10 = s_m_kWorldDir_00643e8c;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar5,s__s_____g__g__g__00643bc8,s_m_kWorldDir_00643e8c,
               (double)*(float *)(param_1 + 0x138),(double)*(float *)(param_1 + 0x13c),
               (double)*(float *)(param_1 + 0x140));
  uVar2 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  param_2 = *(undefined4 *)(param_1 + 0x144);
  iVar7 = -1;
  pcVar10 = s_m_fSpotAngle_00644704;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  iVar7 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(iVar4 + 0xc);
  local_4 = iVar7;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&local_4);
  param_2 = *(undefined4 *)(param_1 + 0x148);
  iVar7 = -1;
  pcVar10 = s_m_fSpotExponent_006446f4;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  iVar7 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(iVar4 + 0xc);
  local_4 = iVar7;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar6 = *(int *)(iVar4 + 0x14) + uVar2;
    if (uVar6 != uVar3) {
      if (uVar6 < uVar2) {
        piVar8 = (int *)(*(int *)(iVar4 + 4) + uVar6 * 4);
        iVar7 = uVar2 - uVar6;
        do {
          if (*piVar8 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar8 = piVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        *(uint *)(iVar4 + 0xc) = uVar6;
      }
      *(uint *)(iVar4 + 8) = uVar6;
      uVar5 = FUN_0045a0c0(uVar6,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
      *(undefined4 *)(iVar4 + 4) = uVar5;
    }
  }
  FUN_00459330(uVar2,&local_4);
  return;
}


