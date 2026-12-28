
/* ==== FUN_00576e20 @ 00576e20 ==== 
 * signature: undefined FUN_00576e20(void)
 * body: 00576e20-00576fe0
 */

void __thiscall FUN_00576e20(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  uint local_8;
  int local_4;
  
  pcVar12 = DAT_00658458;
  uVar7 = 0xffffffff;
  pcVar11 = DAT_00658458;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar2 = thunk_FUN_00479a60(~uVar7 + 8);
  FUN_00553aaf(uVar2,s______s_____006438ac,pcVar12);
  uVar7 = *(uint *)(param_2 + 0xc);
  local_8 = uVar2;
  if (*(uint *)(param_2 + 8) <= uVar7) {
    uVar2 = *(uint *)(param_2 + 8);
    uVar3 = *(int *)(param_2 + 0x14) + uVar7;
    if (uVar3 != uVar2) {
      if (uVar3 < uVar7) {
        piVar9 = (int *)(*(int *)(param_2 + 4) + uVar3 * 4);
        iVar8 = uVar7 - uVar3;
        do {
          if (*piVar9 != 0) {
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(param_2 + 0xc) = uVar3;
      }
      *(uint *)(param_2 + 8) = uVar3;
      uVar4 = FUN_0045a0c0(uVar3,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4),uVar2);
      *(undefined4 *)(param_2 + 4) = uVar4;
    }
  }
  FUN_00459330(uVar7,&local_8);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar7 = 0xffffffff;
  pcVar12 = s_m_uiSize_00644050;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar8 = thunk_FUN_00479a60(~uVar7 + 0xd);
  local_4 = iVar8;
  FUN_00553aaf(iVar8,s__s____u_00643cb8,s_m_uiSize_00644050,uVar4);
  uVar7 = *(uint *)(param_2 + 0xc);
  if (*(uint *)(param_2 + 8) <= uVar7) {
    local_8 = *(uint *)(param_2 + 8);
    uVar2 = *(int *)(param_2 + 0x14) + uVar7;
    if (uVar2 != local_8) {
      if (uVar2 < uVar7) {
        piVar9 = (int *)(*(int *)(param_2 + 4) + uVar2 * 4);
        iVar8 = uVar7 - uVar2;
        do {
          if (*piVar9 != 0) {
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(param_2 + 0xc) = uVar2;
      }
      iVar8 = *(int *)(param_2 + 4);
      iVar10 = *(int *)(param_2 + 0xc);
      *(uint *)(param_2 + 8) = uVar2;
      puVar5 = (undefined4 *)FUN_004799e0(uVar2 * 4);
      if (0 < iVar10) {
        puVar6 = puVar5;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *(undefined4 *)((iVar8 - (int)puVar5) + (int)puVar6);
          }
          puVar6 = puVar6 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      FUN_00479a20(iVar8,local_8 * 4);
      *(undefined4 **)(param_2 + 4) = puVar5;
      iVar8 = local_4;
    }
    if (*(uint *)(param_2 + 8) <= uVar7) {
      return;
    }
  }
  if (uVar7 < *(uint *)(param_2 + 0xc)) {
    if (iVar8 == 0) {
      if (*(int *)(*(int *)(param_2 + 4) + uVar7 * 4) != 0) {
        *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_2 + 4) + uVar7 * 4) == 0) {
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
      *(int *)(*(int *)(param_2 + 4) + uVar7 * 4) = iVar8;
      return;
    }
  }
  else {
    *(uint *)(param_2 + 0xc) = uVar7 + 1;
    if (iVar8 != 0) {
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
      *(int *)(*(int *)(param_2 + 4) + uVar7 * 4) = iVar8;
      return;
    }
  }
  *(int *)(*(int *)(param_2 + 4) + uVar7 * 4) = iVar8;
  return;
}


