
/* ==== FUN_005a16d0 @ 005a16d0 ==== 
 * signature: undefined FUN_005a16d0(void)
 * body: 005a16d0-005a1bc3
 */

void __thiscall FUN_005a16d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_54;
  undefined4 local_50;
  char *local_4c [18];
  
  FUN_0056d8c0();
  local_54 = FUN_005b37b0();
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_54);
  puVar1 = (undefined4 *)(param_1 + 0xf4);
  iVar3 = FUN_0048d920();
  if (iVar3 != 0) {
    local_54 = 0;
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      local_50 = *puVar1;
      FUN_005595ff();
      local_4c[0] = (char *)FUN_005b39d0();
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
      local_54 = local_54 + 1;
    }
  }
  iVar3 = -1;
  local_4c[0] = DAT_00666ff8;
  pcVar5 = DAT_00666ff8;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
  FUN_005595ff();
  local_50 = uVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_50);
  iVar3 = -1;
  pcVar5 = s_m_kModelProjMat_00653388;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar5,s__s______g__g__g____g__g__g____g__006521a8,s_m_kModelProjMat_00653388,
               (double)*(float *)(param_1 + 0x100),(double)*(float *)(param_1 + 0x104),
               (double)*(float *)(param_1 + 0x108),(double)*(float *)(param_1 + 0x10c),
               (double)*(float *)(param_1 + 0x110),(double)*(float *)(param_1 + 0x114),
               (double)*(float *)(param_1 + 0x118),(double)*(float *)(param_1 + 0x11c),
               (double)*(float *)(param_1 + 0x120));
  local_4c[0] = pcVar5;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
  iVar3 = -1;
  pcVar5 = s_m_kModelProjTrans_00653374;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)FUN_00423d90();
  FUN_005595ff();
  local_4c[0] = pcVar5;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = *(char **)(param_1 + 0x16c);
  iVar3 = -1;
  pcVar5 = s_m_eTextureMode_00653364;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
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
    goto switchD_005a1902_default;
  }
  FUN_005595ff();
switchD_005a1902_default:
  local_50 = uVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = *(char **)(param_1 + 0x164);
  iVar3 = -1;
  pcVar5 = s_m_eFilter_00653300;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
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
    goto switchD_005a1983_default;
  }
  FUN_005595ff();
switchD_005a1983_default:
  local_50 = uVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = *(char **)(param_1 + 0x168);
  iVar3 = -1;
  pcVar5 = s_m_eClamp_0065325c;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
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
    goto switchD_005a1a1c_default;
  }
  FUN_005595ff();
switchD_005a1a1c_default:
  local_50 = uVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = *(char **)(param_1 + 0x16c);
  iVar3 = -1;
  pcVar5 = s_m_eTextureMode_00653364;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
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
    goto switchD_005a1a9d_default;
  }
  FUN_005595ff();
switchD_005a1a9d_default:
  local_50 = uVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_50);
  local_4c[0] = (char *)FUN_005a1c10(s_m_eCoordMode_006531f8,*(undefined4 *)(param_1 + 0x170));
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_005b3850(s_m_bPlaneEnable_006531e8,*(undefined1 *)(param_1 + 0x174));
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_00592010();
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_005b3890(&DAT_006531e0,*(undefined2 *)(param_1 + 0x198));
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
  local_4c[0] = (char *)FUN_005b3890(&DAT_006531d8,*(undefined2 *)(param_1 + 0x19a));
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
  return;
}


