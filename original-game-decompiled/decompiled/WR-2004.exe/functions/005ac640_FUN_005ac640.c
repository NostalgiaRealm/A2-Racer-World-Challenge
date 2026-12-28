
/* ==== FUN_005ac640 @ 005ac640 ==== 
 * signature: undefined FUN_005ac640(void)
 * body: 005ac640-005ac831
 */

void __thiscall FUN_005ac640(int param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  
  iVar3 = param_2;
  FUN_00589200(param_2);
  pcVar14 = DAT_00658774;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_00658774;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar9 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar14);
  uVar9 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar9) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar9);
  }
  FUN_00459330(uVar9,&param_2);
  pcVar14 = DAT_00658634;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_00658634;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar9 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar14);
  uVar9 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar9) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar9);
  }
  FUN_00459330(uVar9,&param_2);
  bVar2 = *(byte *)(param_1 + 0x14);
  uVar9 = 0xffffffff;
  pcVar14 = s_m_bWireframe_006452a4;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  iVar5 = thunk_FUN_00479a60(~uVar9 + 8);
  if ((bVar2 & 1) == 0) {
    pcVar14 = s__s___false_00643888;
  }
  else {
    pcVar14 = s__s___true_00643894;
  }
  FUN_00553aaf(iVar5,pcVar14,s_m_bWireframe_006452a4);
  uVar9 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar9) {
    param_2 = *(uint *)(iVar3 + 8);
    uVar6 = *(int *)(iVar3 + 0x14) + uVar9;
    if (uVar6 != param_2) {
      if (uVar6 < uVar9) {
        piVar11 = (int *)(*(int *)(iVar3 + 4) + uVar6 * 4);
        iVar10 = uVar9 - uVar6;
        do {
          if (*piVar11 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar11 = piVar11 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        *(uint *)(iVar3 + 0xc) = uVar6;
      }
      iVar10 = *(int *)(iVar3 + 4);
      iVar13 = *(int *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 8) = uVar6;
      puVar7 = (undefined4 *)FUN_004799e0(uVar6 * 4);
      if (0 < iVar13) {
        puVar8 = puVar7;
        do {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *(undefined4 *)((iVar10 - (int)puVar7) + (int)puVar8);
          }
          puVar8 = puVar8 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      FUN_00479a20(iVar10,param_2 * 4);
      *(undefined4 **)(iVar3 + 4) = puVar7;
    }
    if (*(uint *)(iVar3 + 8) <= uVar9) {
      return;
    }
  }
  if (uVar9 < *(uint *)(iVar3 + 0xc)) {
    if (iVar5 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar9 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar9 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar9 * 4) = iVar5;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar9 + 1;
    if (iVar5 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar9 * 4) = iVar5;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar9 * 4) = iVar5;
  return;
}


