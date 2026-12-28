
/* ==== FUN_005ab6a0 @ 005ab6a0 ==== 
 * signature: undefined FUN_005ab6a0(void)
 * body: 005ab6a0-005ab8b1
 */

void __thiscall FUN_005ab6a0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  
  iVar3 = param_2;
  FUN_00589200(param_2);
  pcVar11 = DAT_00658774;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00658774;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar7 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar11 = DAT_006587c8;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_006587c8;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar7 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  uVar7 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar7) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar7);
  }
  FUN_00459330(uVar7,&param_2);
  iVar8 = *(int *)(param_1 + 0x18);
  uVar7 = 0xffffffff;
  pcVar11 = s_m_eSource_00645270;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar7 + 0x19);
  if (iVar8 == 0) {
    pcVar11 = s__s___SOURCE_IGNORE_0064522c;
LAB_005ab790:
    FUN_00553aaf(uVar4,pcVar11,s_m_eSource_00645270);
  }
  else {
    if (iVar8 == 1) {
      pcVar11 = s__s___SOURCE_EMISSIVE_00645240;
      goto LAB_005ab790;
    }
    if (iVar8 == 2) {
      pcVar11 = s__s___SOURCE_AMB_DIFF_00645258;
      goto LAB_005ab790;
    }
  }
  uVar7 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar7) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar7);
  }
  FUN_00459330(uVar7,&param_2);
  iVar8 = *(int *)(param_1 + 0x1c);
  uVar7 = 0xffffffff;
  pcVar11 = s_m_eLighting_00645220;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar5 = thunk_FUN_00479a60(~uVar7 + 0x19);
  if (iVar8 == 0) {
    pcVar11 = s__s___LIGHTING_E_006451fc;
  }
  else {
    if (iVar8 != 1) goto LAB_005ab809;
    pcVar11 = s__s___LIGHTING_E_A_D_0064520c;
  }
  FUN_00553aaf(iVar5,pcVar11,s_m_eLighting_00645220);
LAB_005ab809:
  uVar7 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar7) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar6 = *(int *)(iVar3 + 0x14) + uVar7;
    if (uVar6 != uVar2) {
      if (uVar6 < uVar7) {
        piVar9 = (int *)(*(int *)(iVar3 + 4) + uVar6 * 4);
        iVar8 = uVar7 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(iVar3 + 0xc) = uVar6;
      }
      *(uint *)(iVar3 + 8) = uVar6;
      uVar4 = FUN_0045a0c0(uVar6,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
    if (*(uint *)(iVar3 + 8) <= uVar7) {
      return;
    }
  }
  if (uVar7 < *(uint *)(iVar3 + 0xc)) {
    if (iVar5 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar5;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar7 + 1;
    if (iVar5 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar5;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar5;
  return;
}


