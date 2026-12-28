
/* ==== FUN_00565760 @ 00565760 ==== 
 * signature: undefined FUN_00565760(void)
 * body: 00565760-0056598c
 */

void __thiscall FUN_00565760(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  
  iVar4 = param_2;
  FUN_00589200(param_2);
  pcVar14 = DAT_00658774;
  uVar10 = 0xffffffff;
  pcVar13 = DAT_00658774;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar10 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar14);
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  pcVar14 = DAT_00658888;
  uVar10 = 0xffffffff;
  pcVar13 = DAT_00658888;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar10 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar14);
  uVar10 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar10) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar10);
  }
  FUN_00459330(uVar10,&param_2);
  bVar2 = *(byte *)(param_1 + 0x14);
  uVar10 = 0xffffffff;
  pcVar14 = s_m_bAlpha_006438a0;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar10 + 8);
  if ((bVar2 & 1) == 0) {
    pcVar14 = s__s___false_00643888;
  }
  else {
    pcVar14 = s__s___true_00643894;
  }
  FUN_00553aaf(uVar5,pcVar14,s_m_bAlpha_006438a0);
  uVar10 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar10) {
    FUN_0045a120(*(int *)(iVar4 + 0x14) + uVar10);
  }
  FUN_00459330(uVar10,&param_2);
  iVar6 = FUN_00565990(s_m_destBlend_0064387c,(*(ushort *)(param_1 + 0x14) & 0x1e0) >> 5);
  uVar10 = *(uint *)(iVar4 + 0xc);
  if (*(uint *)(iVar4 + 8) <= uVar10) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar7 = *(int *)(iVar4 + 0x14) + uVar10;
    if (uVar7 != uVar3) {
      if (uVar7 < uVar10) {
        piVar12 = (int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
        iVar11 = uVar10 - uVar7;
        do {
          if (*piVar12 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar12 = piVar12 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        *(uint *)(iVar4 + 0xc) = uVar7;
      }
      param_2 = *(int *)(iVar4 + 4);
      iVar11 = *(int *)(iVar4 + 0xc);
      *(uint *)(iVar4 + 8) = uVar7;
      puVar8 = (undefined4 *)FUN_004799e0(uVar7 * 4);
      if (0 < iVar11) {
        puVar9 = puVar8;
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *(undefined4 *)((param_2 - (int)puVar8) + (int)puVar9);
          }
          puVar9 = puVar9 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      FUN_00479a20(param_2,uVar3 * 4);
      *(undefined4 **)(iVar4 + 4) = puVar8;
    }
    if (*(uint *)(iVar4 + 8) <= uVar10) {
      return;
    }
  }
  if (uVar10 < *(uint *)(iVar4 + 0xc)) {
    if (iVar6 == 0) {
      if (*(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) != 0) {
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) == 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) = iVar6;
      return;
    }
  }
  else {
    *(uint *)(iVar4 + 0xc) = uVar10 + 1;
    if (iVar6 != 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) = iVar6;
      return;
    }
  }
  *(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) = iVar6;
  return;
}


