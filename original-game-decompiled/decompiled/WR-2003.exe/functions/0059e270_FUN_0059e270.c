
/* ==== FUN_0059e270 @ 0059e270 ==== 
 * signature: undefined FUN_0059e270(void)
 * body: 0059e270-0059e46b
 */

void __thiscall FUN_0059e270(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  int local_4;
  
  pcVar11 = DAT_00666a80;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00666a80;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  iVar3 = FUN_00423d90(~uVar7 + 8);
  FUN_005595ff(iVar3,s______s_____00651ec0,pcVar11);
  iVar2 = param_2;
  local_4 = iVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar7 = 0xffffffff;
  pcVar11 = s_m_uiSize_00652698;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar7 + 0xd);
  FUN_005595ff(uVar4,s__s____u_006522d4,s_m_uiSize_00652698,uVar5);
  param_2 = uVar4;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  pcVar11 = DAT_00666f88;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00666f88;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar7 + 8);
  FUN_005595ff(uVar5,s______s_____00651ec0,pcVar11);
  uVar7 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar2 + 8) <= uVar7) {
    uVar8 = *(uint *)(iVar2 + 8);
    uVar6 = *(int *)(iVar2 + 0x14) + uVar7;
    if (uVar6 != uVar8) {
      if (uVar6 < uVar7) {
        piVar9 = (int *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar3 = uVar7 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        *(uint *)(iVar2 + 0xc) = uVar6;
      }
      *(uint *)(iVar2 + 8) = uVar6;
      uVar5 = FUN_0045b840(uVar6,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),uVar8);
      *(undefined4 *)(iVar2 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar7,&param_2);
  pcVar11 = *(char **)(param_1 + 0x14);
  if (pcVar11 == (char *)0x0) {
    uVar7 = 0xffffffff;
    pcVar11 = s_m_pString_00653180;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar5 = FUN_00423d90(~uVar7 + 7);
    FUN_005595ff(uVar5,s__s___NULL_006529a8,s_m_pString_00653180);
  }
  else {
    uVar7 = 0xffffffff;
    pcVar10 = pcVar11;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar8 = 0xffffffff;
    pcVar10 = s_m_pString_00653180;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar5 = FUN_00423d90(~uVar7 + ~uVar8 + 2);
    FUN_005595ff(uVar5,s__s____s_006529b4,s_m_pString_00653180,pcVar11);
  }
  uVar7 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar2 + 8) <= uVar7) {
    uVar8 = *(uint *)(iVar2 + 8);
    uVar6 = *(int *)(iVar2 + 0x14) + uVar7;
    if (uVar6 != uVar8) {
      if (uVar6 < uVar7) {
        piVar9 = (int *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar3 = uVar7 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        *(uint *)(iVar2 + 0xc) = uVar6;
      }
      *(uint *)(iVar2 + 8) = uVar6;
      uVar5 = FUN_0045b840(uVar6,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),uVar8);
      *(undefined4 *)(iVar2 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar7,&param_2);
  return;
}


