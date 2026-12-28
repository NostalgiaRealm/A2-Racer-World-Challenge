
/* ==== FUN_0059dce0 @ 0059dce0 ==== 
 * signature: undefined FUN_0059dce0(void)
 * body: 0059dce0-0059e072
 */

void __thiscall FUN_0059dce0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  float fVar4;
  int iVar5;
  byte bVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  float local_10;
  float local_c [2];
  
  pcVar8 = DAT_00658848;
  iVar5 = -1;
  pcVar7 = DAT_00658848;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s______s_____006438ac,pcVar8);
  local_10 = fVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_10 = *(float *)(param_1 + 0xc);
  iVar5 = -1;
  pcVar8 = s_m_fFrequency_00645030;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s__s____g_00643a60,s_m_fFrequency_00645030,(double)local_10);
  local_c[0] = fVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(float *)(param_1 + 0x10);
  iVar5 = -1;
  pcVar8 = s_m_fPhase_00645024;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s__s____g_00643a60,s_m_fPhase_00645024,(double)local_c[0]);
  local_10 = fVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x14);
  iVar5 = -1;
  pcVar8 = s_m_fLoKeyTime_00645014;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s__s____g_00643a60,s_m_fLoKeyTime_00645014,(double)local_c[0]);
  local_10 = fVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x18);
  iVar5 = -1;
  pcVar8 = s_m_fHiKeyTime_00645004;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s__s____g_00643a60,s_m_fHiKeyTime_00645004,(double)local_c[0]);
  local_10 = fVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x1c);
  iVar5 = -1;
  pcVar8 = s_m_fStartTime_00644ff4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s__s____g_00643a60,s_m_fStartTime_00644ff4,(double)local_c[0]);
  local_10 = fVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x20);
  iVar5 = -1;
  pcVar8 = s_m_fLastTime_00644fe8;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s__s____g_00643a60,s_m_fLastTime_00644fe8,(double)local_c[0]);
  local_10 = fVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x30);
  iVar5 = -1;
  pcVar8 = s_m_pTarget_00644fdc;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  FUN_00553aaf(fVar4,s__s____p_00643cd0,s_m_pTarget_00644fdc,local_c[0]);
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = fVar4;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&local_10);
  iVar5 = -1;
  local_c[0] = (float)(*(byte *)(param_1 + 8) & 1);
  pcVar8 = s_anim_type_00644fd0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  if (local_c[0] == 0.0) {
    uVar9 = 0x644fd000644fb0;
LAB_0059dfb4:
    FUN_00553aaf(fVar4,uVar9);
  }
  else if (local_c[0] == 1.4013e-45) {
    uVar9 = 0x644fd000644fc0;
    goto LAB_0059dfb4;
  }
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = fVar4;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&local_10);
  iVar5 = -1;
  bVar3 = *(byte *)(param_1 + 8) >> 1;
  bVar6 = bVar3 & 3;
  pcVar8 = s_cycle_type_00644fa4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)thunk_FUN_00479a60();
  if ((bVar3 & 3) == 0) {
    uVar9 = 0x644fa400644f7c;
  }
  else if (bVar6 == 1) {
    uVar9 = 0x644fa400644f88;
  }
  else {
    if (bVar6 != 2) goto LAB_0059e042;
    uVar9 = 0x644fa400644f98;
  }
  FUN_00553aaf(fVar4,uVar9);
LAB_0059e042:
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = fVar4;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  return;
}


