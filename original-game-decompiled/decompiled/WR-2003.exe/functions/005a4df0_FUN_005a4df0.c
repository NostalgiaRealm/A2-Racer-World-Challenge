
/* ==== FUN_005a4df0 @ 005a4df0 ==== 
 * signature: undefined FUN_005a4df0(void)
 * body: 005a4df0-005a5187
 */

void __thiscall FUN_005a4df0(int param_1,int param_2)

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
  
  pcVar8 = DAT_00666eb0;
  iVar5 = -1;
  pcVar7 = DAT_00666eb0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s______s_____00651ec0,pcVar8);
  local_10 = fVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_10 = *(float *)(param_1 + 0xc);
  iVar5 = -1;
  pcVar8 = s_m_fFrequency_006536bc;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s__s____g_00652078,s_m_fFrequency_006536bc,(double)local_10);
  local_c[0] = fVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(float *)(param_1 + 0x10);
  iVar5 = -1;
  pcVar8 = s_m_fPhase_006536b0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s__s____g_00652078,s_m_fPhase_006536b0,(double)local_c[0]);
  local_10 = fVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x14);
  iVar5 = -1;
  pcVar8 = s_m_fLoKeyTime_006536a0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s__s____g_00652078,s_m_fLoKeyTime_006536a0,(double)local_c[0]);
  local_10 = fVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x18);
  iVar5 = -1;
  pcVar8 = s_m_fHiKeyTime_00653690;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s__s____g_00652078,s_m_fHiKeyTime_00653690,(double)local_c[0]);
  local_10 = fVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x1c);
  iVar5 = -1;
  pcVar8 = s_m_fStartTime_00653680;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s__s____g_00652078,s_m_fStartTime_00653680,(double)local_c[0]);
  local_10 = fVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x20);
  iVar5 = -1;
  pcVar8 = s_m_fLastTime_00653674;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s__s____g_00652078,s_m_fLastTime_00653674,(double)local_c[0]);
  local_10 = fVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  local_c[0] = *(float *)(param_1 + 0x30);
  iVar5 = -1;
  pcVar8 = s_m_pTarget_00653668;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  FUN_005595ff(fVar4,s__s____p_006522ec,s_m_pTarget_00653668,local_c[0]);
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = fVar4;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,&local_10);
  iVar5 = -1;
  local_c[0] = (float)(*(byte *)(param_1 + 8) & 1);
  pcVar8 = s_anim_type_0065365c;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  if (local_c[0] == 0.0) {
    uVar9 = 0x65365c0065363c;
LAB_005a50ca:
    FUN_005595ff(fVar4,uVar9);
  }
  else if (local_c[0] == 1.4013e-45) {
    uVar9 = 0x65365c0065364c;
    goto LAB_005a50ca;
  }
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = fVar4;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,&local_10);
  iVar5 = -1;
  bVar3 = *(byte *)(param_1 + 8) >> 1;
  bVar6 = bVar3 & 3;
  pcVar8 = s_cycle_type_00653630;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  fVar4 = (float)FUN_00423d90();
  if ((bVar3 & 3) == 0) {
    uVar9 = 0x65363000653608;
  }
  else if (bVar6 == 1) {
    uVar9 = 0x65363000653614;
  }
  else {
    if (bVar6 != 2) goto LAB_005a5157;
    uVar9 = 0x65363000653624;
  }
  FUN_005595ff(fVar4,uVar9);
LAB_005a5157:
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = fVar4;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  return;
}


