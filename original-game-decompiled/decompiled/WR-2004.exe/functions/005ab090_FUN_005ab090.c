
/* ==== FUN_005ab090 @ 005ab090 ==== 
 * signature: undefined FUN_005ab090(void)
 * body: 005ab090-005ab2a4
 */

void __thiscall FUN_005ab090(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  
  iVar4 = param_2;
  FUN_0057af80(param_2);
  pcVar12 = DAT_00658840;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_00658840;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar12);
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005abf70(s_m_usTriangles_006450ac,*(undefined2 *)(param_1 + 0x34));
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  pcVar12 = DAT_00658814;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_00658814;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar12);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar2 = *(undefined2 *)(param_1 + 0x38);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_usStrips_006451f0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar5,s__s____hu_00643a54,s_m_usStrips_006451f0,uVar2);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x3c);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_pusStripLengths_006451dc;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar6 = thunk_FUN_00479a60(~uVar8 + 0xf);
  FUN_00553aaf(uVar6,s__s____p_00643cd0,s_m_pusStripLengths_006451dc,uVar5);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_pusStripLists_006451cc;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar6 = thunk_FUN_00479a60(~uVar8 + 0xf);
  FUN_00553aaf(uVar6,s__s____p_00643cd0,s_m_pusStripLists_006451cc,uVar5);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar7 = *(int *)(iVar4 + 0x14) + uVar8;
    if (uVar7 != uVar3) {
      if (uVar7 < uVar8) {
        piVar10 = (int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
        iVar9 = uVar8 - uVar7;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(iVar4 + 0xc) = uVar7;
      }
      *(uint *)(iVar4 + 8) = uVar7;
      uVar5 = FUN_0045a0c0(uVar7,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
      *(undefined4 *)(iVar4 + 4) = uVar5;
    }
  }
  FUN_00459330(uVar8,&param_2);
  return;
}


