
/* ==== FUN_00580a00 @ 00580a00 ==== 
 * signature: undefined FUN_00580a00(void)
 * body: 00580a00-00580d3e
 */

void __thiscall FUN_00580a00(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int local_4;
  
  local_4 = param_1;
  local_4 = FUN_005b37b0();
  iVar4 = param_2;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_4);
  param_2 = FUN_005b39d0(&DAT_006522f4,param_1);
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005b3950(s_m_uiRefCount_006522dc,*(undefined4 *)(param_1 + 4));
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  iVar7 = -1;
  pcVar8 = DAT_00667228;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90();
  FUN_005595ff();
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  uVar2 = *(undefined2 *)(param_1 + 8);
  iVar7 = -1;
  pcVar8 = s_m_usVertices_00652804;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90();
  FUN_005595ff(uVar5,s__s____hu_0065206c,s_m_usVertices_00652804,uVar2);
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  iVar7 = -1;
  pcVar8 = s_m_pkVertex_006527f8;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90();
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pkVertex_006527f8,uVar5);
  param_2 = uVar6;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  iVar7 = -1;
  pcVar8 = s_m_pkNormal_006527ec;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90();
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pkNormal_006527ec,uVar5);
  uVar3 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&param_2);
  iVar7 = -1;
  pcVar8 = s_m_kBound_006527e0;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90();
  FUN_005595ff(uVar5,s__s_____g___g___g_____g_00652114,s_m_kBound_006527e0,
               (double)*(float *)(param_1 + 0xc),(double)*(float *)(param_1 + 0x10),
               (double)*(float *)(param_1 + 0x14),(double)*(float *)(param_1 + 0x18));
  uVar3 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  iVar7 = -1;
  pcVar8 = s_m_pkColor_006527d4;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90();
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pkColor_006527d4,uVar5);
  uVar3 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&param_2);
  uVar2 = *(undefined2 *)(param_1 + 10);
  iVar7 = -1;
  pcVar8 = s_m_usTextureSets_006527c4;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90();
  FUN_005595ff(uVar5,s__s____hu_0065206c,s_m_usTextureSets_006527c4,uVar2);
  uVar3 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  iVar7 = -1;
  pcVar8 = s_m_pkTexture_006527b8;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90();
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pkTexture_006527b8,uVar5);
  uVar3 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&param_2);
  return;
}


