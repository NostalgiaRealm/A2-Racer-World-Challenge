
/* ==== FUN_00577690 @ 00577690 ==== 
 * signature: undefined FUN_00577690(void)
 * body: 00577690-00577861
 */

void __thiscall FUN_00577690(int param_1,float param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  
  iVar4 = (int)param_2;
  FUN_00589200();
  pcVar11 = DAT_00658774;
  iVar7 = -1;
  pcVar10 = DAT_00658774;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar11);
  uVar2 = *(uint *)(iVar4 + 0xc);
  param_2 = (float)uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&param_2);
  pcVar11 = DAT_00658b0c;
  iVar7 = -1;
  pcVar10 = DAT_00658b0c;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar11);
  uVar2 = *(uint *)(iVar4 + 0xc);
  param_2 = (float)uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar6 = *(int *)(iVar4 + 0x14) + uVar2;
    if (uVar6 != uVar3) {
      if (uVar6 < uVar2) {
        piVar9 = (int *)(*(int *)(iVar4 + 4) + uVar6 * 4);
        iVar7 = uVar2 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        *(uint *)(iVar4 + 0xc) = uVar6;
      }
      *(uint *)(iVar4 + 8) = uVar6;
      uVar5 = FUN_0045a0c0(uVar6,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
      *(undefined4 *)(iVar4 + 4) = uVar5;
    }
  }
  FUN_00459330(uVar2,&param_2);
  param_2 = *(float *)(param_1 + 0x18);
  iVar7 = -1;
  pcVar11 = s_m_SpecialRadius_0064405c;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar7 = thunk_FUN_00479a60();
  FUN_00553aaf(iVar7,s__s____g_00643a60,s_m_SpecialRadius_0064405c,(double)param_2);
  uVar2 = *(uint *)(iVar4 + 0xc);
  if (*(uint *)(iVar4 + 8) <= uVar2) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar6 = *(int *)(iVar4 + 0x14) + uVar2;
    if (uVar6 != uVar3) {
      if (uVar6 < uVar2) {
        piVar9 = (int *)(*(int *)(iVar4 + 4) + uVar6 * 4);
        iVar8 = uVar2 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(iVar4 + 0xc) = uVar6;
      }
      *(uint *)(iVar4 + 8) = uVar6;
      uVar5 = FUN_0045a0c0(uVar6,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
      *(undefined4 *)(iVar4 + 4) = uVar5;
    }
    if (*(uint *)(iVar4 + 8) <= uVar2) {
      return;
    }
  }
  if (uVar2 < *(uint *)(iVar4 + 0xc)) {
    if (iVar7 == 0) {
      if (*(int *)(*(int *)(iVar4 + 4) + uVar2 * 4) != 0) {
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar4 + 4) + uVar2 * 4) == 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar2 * 4) = iVar7;
      return;
    }
  }
  else {
    *(uint *)(iVar4 + 0xc) = uVar2 + 1;
    if (iVar7 != 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar2 * 4) = iVar7;
      return;
    }
  }
  *(int *)(*(int *)(iVar4 + 4) + uVar2 * 4) = iVar7;
  return;
}


