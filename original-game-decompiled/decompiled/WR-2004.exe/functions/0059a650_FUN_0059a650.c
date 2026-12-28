
/* ==== FUN_0059a650 @ 0059a650 ==== 
 * signature: undefined FUN_0059a650(void)
 * body: 0059a650-0059ab27
 */

void __thiscall FUN_0059a650(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_54;
  undefined4 local_50;
  char *local_4c [18];
  
  FUN_005682d0();
  local_54 = FUN_005abe50();
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_54);
  puVar1 = (undefined4 *)(param_1 + 0xf4);
  iVar3 = FUN_0048b770();
  if (iVar3 != 0) {
    local_54 = 0;
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      local_50 = *puVar1;
      FUN_00553aaf();
      local_4c[0] = (char *)FUN_005ac070();
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
      local_54 = local_54 + 1;
    }
  }
  iVar3 = -1;
  local_4c[0] = DAT_00658974;
  pcVar5 = DAT_00658974;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar4,s______s_____006438ac,local_4c[0]);
  local_50 = uVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_50);
  iVar3 = -1;
  pcVar5 = s_m_kModelProjMat_00644d04;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar5,s__s______g__g__g____g__g__g____g__00643b90,s_m_kModelProjMat_00644d04,
               (double)*(float *)(param_1 + 0x100),(double)*(float *)(param_1 + 0x104),
               (double)*(float *)(param_1 + 0x108),(double)*(float *)(param_1 + 0x10c),
               (double)*(float *)(param_1 + 0x110),(double)*(float *)(param_1 + 0x114),
               (double)*(float *)(param_1 + 0x118),(double)*(float *)(param_1 + 0x11c),
               (double)*(float *)(param_1 + 0x120));
  local_4c[0] = pcVar5;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
  iVar3 = -1;
  pcVar5 = s_m_kModelProjTrans_00644cf0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf();
  local_4c[0] = pcVar5;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = *(char **)(param_1 + 0x16c);
  iVar3 = -1;
  pcVar5 = s_m_eTextureMode_00644ce0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  switch(local_4c[0]) {
  case (char *)0x0:
    break;
  case (char *)0x1:
    break;
  case (char *)0x2:
    break;
  case (char *)0x3:
    break;
  default:
    goto switchD_0059a866_default;
  }
  FUN_00553aaf();
switchD_0059a866_default:
  local_50 = uVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = *(char **)(param_1 + 0x164);
  iVar3 = -1;
  pcVar5 = s_m_eFilter_00644c7c;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  switch(local_4c[0]) {
  case (char *)0x0:
    break;
  case (char *)0x1:
    break;
  case (char *)0x2:
    break;
  case (char *)0x3:
    break;
  case (char *)0x4:
    break;
  case (char *)0x5:
    break;
  default:
    goto switchD_0059a8e7_default;
  }
  FUN_00553aaf();
switchD_0059a8e7_default:
  local_50 = uVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = *(char **)(param_1 + 0x168);
  iVar3 = -1;
  pcVar5 = s_m_eClamp_00644bd8;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  switch(local_4c[0]) {
  case (char *)0x0:
    break;
  case (char *)0x1:
    break;
  case (char *)0x2:
    break;
  case (char *)0x3:
    break;
  default:
    goto switchD_0059a980_default;
  }
  FUN_00553aaf();
switchD_0059a980_default:
  local_50 = uVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = *(char **)(param_1 + 0x16c);
  iVar3 = -1;
  pcVar5 = s_m_eTextureMode_00644ce0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  switch(local_4c[0]) {
  case (char *)0x0:
    break;
  case (char *)0x1:
    break;
  case (char *)0x2:
    break;
  case (char *)0x3:
    break;
  default:
    goto switchD_0059aa01_default;
  }
  FUN_00553aaf();
switchD_0059aa01_default:
  local_50 = uVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = (char *)FUN_0059ab70(s_m_eCoordMode_00644b74,*(undefined4 *)(param_1 + 0x170));
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_005abef0(s_m_bPlaneEnable_00644b64,*(undefined1 *)(param_1 + 0x174));
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_0058b3b0();
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_005abf30(&DAT_00644b5c,*(undefined2 *)(param_1 + 0x198));
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_005abf30(&DAT_00644b54,*(undefined2 *)(param_1 + 0x19a));
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
  return;
}


