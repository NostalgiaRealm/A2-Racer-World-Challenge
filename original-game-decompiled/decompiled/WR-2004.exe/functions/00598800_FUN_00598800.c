
/* ==== FUN_00598800 @ 00598800 ==== 
 * signature: undefined FUN_00598800(void)
 * body: 00598800-005989f8
 */

void __thiscall FUN_00598800(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  
  iVar3 = param_2;
  FUN_00580fa0(param_2);
  pcVar15 = DAT_0065862c;
  uVar10 = 0xffffffff;
  pcVar13 = DAT_0065862c;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar10 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar15);
  uVar10 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar10) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar10);
  }
  FUN_00459330(uVar10,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x118);
  uVar10 = 0xffffffff;
  pcVar15 = s_m_iIndex_006440d8;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar15 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar10 + 0xe);
  FUN_00553aaf(uVar5,s__s____d_00644b08,s_m_iIndex_006440d8,uVar4);
  uVar10 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar10) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar10);
  }
  FUN_00459330(uVar10,&param_2);
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  uVar10 = 0xffffffff;
  pcVar15 = s_m_bUpdateOnlyActive_006440c4;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar15 + 1;
  } while (cVar1 != '\0');
  iVar6 = thunk_FUN_00479a60(~uVar10 + 8);
  if (((byte)((ushort)uVar2 >> 10) & 1) == 0) {
    pcVar15 = s__s___false_00643888;
  }
  else {
    pcVar15 = s__s___true_00643894;
  }
  FUN_00553aaf(iVar6,pcVar15,s_m_bUpdateOnlyActive_006440c4);
  uVar10 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar10) {
    param_2 = *(uint *)(iVar3 + 8);
    uVar7 = *(int *)(iVar3 + 0x14) + uVar10;
    if (uVar7 != param_2) {
      if (uVar7 < uVar10) {
        piVar12 = (int *)(*(int *)(iVar3 + 4) + uVar7 * 4);
        iVar11 = uVar10 - uVar7;
        do {
          if (*piVar12 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar12 = piVar12 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        *(uint *)(iVar3 + 0xc) = uVar7;
      }
      iVar11 = *(int *)(iVar3 + 4);
      iVar14 = *(int *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 8) = uVar7;
      puVar8 = (undefined4 *)FUN_004799e0(uVar7 * 4);
      if (0 < iVar14) {
        puVar9 = puVar8;
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *(undefined4 *)((iVar11 - (int)puVar8) + (int)puVar9);
          }
          puVar9 = puVar9 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      FUN_00479a20(iVar11,param_2 * 4);
      *(undefined4 **)(iVar3 + 4) = puVar8;
    }
    if (*(uint *)(iVar3 + 8) <= uVar10) {
      return;
    }
  }
  if (uVar10 < *(uint *)(iVar3 + 0xc)) {
    if (iVar6 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar10 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar10 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar10 * 4) = iVar6;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar10 + 1;
    if (iVar6 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar10 * 4) = iVar6;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar10 * 4) = iVar6;
  return;
}


