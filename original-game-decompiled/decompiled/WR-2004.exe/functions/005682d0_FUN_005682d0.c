
/* ==== FUN_005682d0 @ 005682d0 ==== 
 * signature: undefined FUN_005682d0(void)
 * body: 005682d0-005687fe
 */

void __thiscall FUN_005682d0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char *local_10;
  uint local_c [2];
  
  FUN_00589200();
  iVar6 = -1;
  local_10 = DAT_0065897c;
  pcVar4 = DAT_0065897c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s______s_____006438ac,local_10);
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_bAppCulled_00643bec;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_localTranslate_00643bd8;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_localRotate_00643bb8;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s__s______g__g__g____g__g__g____g__00643b90,s_m_localRotate_00643bb8,
               (double)*(float *)(param_1 + 0x2c),(double)*(float *)(param_1 + 0x30),
               (double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x38),
               (double)*(float *)(param_1 + 0x3c),(double)*(float *)(param_1 + 0x40),
               (double)*(float *)(param_1 + 0x44),(double)*(float *)(param_1 + 0x48),
               (double)*(float *)(param_1 + 0x4c));
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(uint *)(param_1 + 0x5c);
  iVar6 = -1;
  pcVar4 = s_m_fLocalScale_00643b80;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf();
  local_10 = pcVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  iVar6 = -1;
  pcVar4 = s_m_kLocalVelocity_00643b6c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_worldTranslate_00643b58;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_worldRotate_00643b48;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s__s______g__g__g____g__g__g____g__00643b90,s_m_worldRotate_00643b48,
               (double)*(float *)(param_1 + 0x60),(double)*(float *)(param_1 + 100),
               (double)*(float *)(param_1 + 0x68),(double)*(float *)(param_1 + 0x6c),
               (double)*(float *)(param_1 + 0x70),(double)*(float *)(param_1 + 0x74),
               (double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x7c),
               (double)*(float *)(param_1 + 0x80));
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(uint *)(param_1 + 0x90);
  iVar6 = -1;
  pcVar4 = s_m_worldScale_00643b38;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf();
  local_10 = pcVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  iVar6 = -1;
  pcVar4 = s_m_kWorldVelocity_00643b24;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_kWorldBound_00643b14;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  local_c[0] = uVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(byte *)(param_1 + 0x14) >> 1 & 7;
  iVar6 = -1;
  pcVar4 = s_m_ePropagate_00643aec;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)thunk_FUN_00479a60();
  switch(local_c[0]) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_00568735_default;
  }
  FUN_00553aaf();
switchD_00568735_default:
  local_10 = pcVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 0x2c))(s_m_pkModelABV_>Type_00643a98,param_2);
  }
  param_1 = param_1 + 0xbc;
  iVar6 = FUN_005b0100();
  if (iVar6 != 0) {
    for (; param_1 != 0; param_1 = *(int *)(param_1 + 4)) {
      puVar5 = (undefined4 *)FUN_005b00d0();
      piVar2 = (int *)*puVar5;
      FUN_0041b310();
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 4))();
      local_10 = (char *)FUN_005ac070(*puVar5,piVar2);
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
    }
  }
  return;
}


