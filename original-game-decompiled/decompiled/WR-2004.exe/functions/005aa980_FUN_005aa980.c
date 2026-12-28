
/* ==== FUN_005aa980 @ 005aa980 ==== 
 * signature: undefined FUN_005aa980(void)
 * body: 005aa980-005aab60
 */

void __thiscall FUN_005aa980(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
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
  char *pcVar14;
  
  iVar3 = param_2;
  FUN_005682d0(param_2);
  param_2 = FUN_005abe50(DAT_0065885c);
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar13 = DAT_006585a0;
  uVar10 = 0xffffffff;
  pcVar14 = DAT_006585a0;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar10 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar13);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x100);
  uVar10 = 0xffffffff;
  pcVar13 = s_m_pkOBBRoot_006450a0;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar10 + 0xf);
  FUN_00553aaf(uVar5,s__s____p_00643cd0,s_m_pkOBBRoot_006450a0,uVar4);
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar13 = DAT_006585c0;
  uVar10 = 0xffffffff;
  pcVar14 = DAT_006585c0;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  iVar6 = thunk_FUN_00479a60(~uVar10 + 8);
  FUN_00553aaf(iVar6,s______s_____006438ac,pcVar13);
  uVar10 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar10) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar7 = *(int *)(iVar3 + 0x14) + uVar10;
    if (uVar7 != uVar2) {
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
      param_2 = *(int *)(iVar3 + 4);
      iVar11 = *(int *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 8) = uVar7;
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
      FUN_00479a20(param_2,uVar2 * 4);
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


