
/* ==== FUN_0059b3d0 @ 0059b3d0 ==== 
 * signature: undefined FUN_0059b3d0(void)
 * body: 0059b3d0-0059b672
 */

void __thiscall FUN_0059b3d0(int param_1,int param_2)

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
  int local_4;
  
  iVar4 = param_2;
  local_4 = param_1;
  FUN_005813a0();
  iVar7 = -1;
  pcVar9 = DAT_00666c78;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90();
  FUN_005595ff();
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005b3990(s_m_fAtten0_00652a94,*(undefined4 *)(param_1 + 300));
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005b3990(s_m_fAtten1_00652a88,*(undefined4 *)(param_1 + 0x130));
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005b3990(s_m_fAtten2_00652a7c,*(undefined4 *)(param_1 + 0x134));
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  iVar7 = -1;
  pcVar9 = DAT_006670a8;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,&param_2);
  iVar7 = -1;
  pcVar9 = s_m_kWorldDir_006524c0;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90();
  FUN_005595ff(uVar5,s__s_____g__g__g__006521e0,s_m_kWorldDir_006524c0,
               (double)*(float *)(param_1 + 0x138),(double)*(float *)(param_1 + 0x13c),
               (double)*(float *)(param_1 + 0x140));
  uVar2 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,&param_2);
  param_2 = *(undefined4 *)(param_1 + 0x144);
  iVar7 = -1;
  pcVar9 = s_m_fSpotAngle_00652d7c;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar7 = FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(iVar4 + 0xc);
  local_4 = iVar7;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,&local_4);
  param_2 = *(undefined4 *)(param_1 + 0x148);
  iVar7 = -1;
  pcVar9 = s_m_fSpotExponent_00652d6c;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar7 = FUN_00423d90();
  FUN_005595ff();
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
      uVar5 = FUN_0045b840(uVar6,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
      *(undefined4 *)(iVar4 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar2,&local_4);
  return;
}


