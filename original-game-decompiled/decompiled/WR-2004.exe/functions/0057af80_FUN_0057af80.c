
/* ==== FUN_0057af80 @ 0057af80 ==== 
 * signature: undefined FUN_0057af80(void)
 * body: 0057af80-0057b2a0
 */

void __thiscall FUN_0057af80(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_4;
  
  local_4 = param_1;
  local_4 = FUN_005abe50();
  iVar3 = param_2;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_4);
  param_2 = FUN_005ac070(&DAT_00643cd8,param_1);
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  param_2 = FUN_005abff0(s_m_uiRefCount_00643cc0,*(undefined4 *)(param_1 + 4));
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar7 = DAT_00658b74;
  iVar5 = -1;
  pcVar6 = DAT_00658b74;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar7);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  iVar5 = -1;
  pcVar7 = s_m_usVertices_006441b4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  iVar5 = -1;
  pcVar7 = s_m_pkVertex_006441a8;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  iVar5 = -1;
  pcVar7 = s_m_pkNormal_0064419c;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  iVar5 = -1;
  pcVar7 = s_m_kBound_00644190;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar4,s__s_____g___g___g_____g_00643afc,s_m_kBound_00644190,
               (double)*(float *)(param_1 + 0xc),(double)*(float *)(param_1 + 0x10),
               (double)*(float *)(param_1 + 0x14),(double)*(float *)(param_1 + 0x18));
  uVar2 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  iVar5 = -1;
  pcVar7 = s_m_pkColor_00644184;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  iVar5 = -1;
  pcVar7 = s_m_usTextureSets_00644174;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  iVar5 = -1;
  pcVar7 = s_m_pkTexture_00644168;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  return;
}


