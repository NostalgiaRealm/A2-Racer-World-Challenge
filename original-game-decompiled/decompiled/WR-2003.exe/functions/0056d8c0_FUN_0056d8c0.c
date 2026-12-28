
/* ==== FUN_0056d8c0 @ 0056d8c0 ==== 
 * signature: undefined FUN_0056d8c0(void)
 * body: 0056d8c0-0056de34
 */

void __thiscall FUN_0056d8c0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char *local_10;
  uint local_c [2];
  
  FUN_0058fe60();
  iVar6 = -1;
  local_10 = DAT_00667000;
  pcVar4 = DAT_00667000;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_bAppCulled_00652204;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_localTranslate_006521f0;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_localRotate_006521d0;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff(uVar3,s__s______g__g__g____g__g__g____g__006521a8,s_m_localRotate_006521d0,
               (double)*(float *)(param_1 + 0x2c),(double)*(float *)(param_1 + 0x30),
               (double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x38),
               (double)*(float *)(param_1 + 0x3c),(double)*(float *)(param_1 + 0x40),
               (double)*(float *)(param_1 + 0x44),(double)*(float *)(param_1 + 0x48),
               (double)*(float *)(param_1 + 0x4c));
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(uint *)(param_1 + 0x5c);
  iVar6 = -1;
  pcVar4 = s_m_fLocalScale_00652198;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)FUN_00423d90();
  FUN_005595ff();
  local_10 = pcVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  iVar6 = -1;
  pcVar4 = s_m_kLocalVelocity_00652184;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_worldTranslate_00652170;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_worldRotate_00652160;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff(uVar3,s__s______g__g__g____g__g__g____g__006521a8,s_m_worldRotate_00652160,
               (double)*(float *)(param_1 + 0x60),(double)*(float *)(param_1 + 100),
               (double)*(float *)(param_1 + 0x68),(double)*(float *)(param_1 + 0x6c),
               (double)*(float *)(param_1 + 0x70),(double)*(float *)(param_1 + 0x74),
               (double)*(float *)(param_1 + 0x78),(double)*(float *)(param_1 + 0x7c),
               (double)*(float *)(param_1 + 0x80));
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(uint *)(param_1 + 0x90);
  iVar6 = -1;
  pcVar4 = s_m_worldScale_00652150;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)FUN_00423d90();
  FUN_005595ff();
  local_10 = pcVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  iVar6 = -1;
  pcVar4 = s_m_kWorldVelocity_0065213c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar6 = -1;
  pcVar4 = s_m_kWorldBound_0065212c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  local_c[0] = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  local_c[0] = *(byte *)(param_1 + 0x14) >> 1 & 7;
  iVar6 = -1;
  pcVar4 = s_m_ePropagate_00652104;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)FUN_00423d90();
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
    goto switchD_0056dd6b_default;
  }
  FUN_005595ff();
switchD_0056dd6b_default:
  local_10 = pcVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 0x2c))(s_m_pkModelABV_>Type_006520b0,param_2);
  }
  param_1 = param_1 + 0xbc;
  iVar6 = FUN_005bab30();
  if (iVar6 != 0) {
    for (; param_1 != 0; param_1 = *(int *)(param_1 + 4)) {
      puVar5 = (undefined4 *)FUN_005baaf0();
      piVar2 = (int *)*puVar5;
      FUN_0041b690();
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 4))();
      local_10 = (char *)FUN_005b39d0(*puVar5,piVar2);
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
    }
  }
  return;
}


