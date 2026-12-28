
/* ==== FUN_00589700 @ 00589700 ==== 
 * signature: undefined FUN_00589700(void)
 * body: 00589700-005898f6
 */

void __thiscall FUN_00589700(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  uint local_8;
  int local_4;
  
  pcVar11 = DAT_006585dc;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_006585dc;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar9 = thunk_FUN_00479a60(~uVar9 + 8);
  FUN_00553aaf(uVar9,s______s_____006438ac,pcVar11);
  iVar2 = param_2;
  local_8 = uVar9;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_8);
  uVar9 = 0xffffffff;
  pcVar11 = &DAT_00643cd8;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60(~uVar9 + 0xf);
  FUN_00553aaf(uVar3,s__s____p_00643cd0,&DAT_00643cd8,param_1);
  param_2 = uVar3;
  FUN_004593a0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar9 = 0xffffffff;
  pcVar11 = s_m_uiRefCount_00643cc0;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar9 + 0xd);
  FUN_00553aaf(uVar4,s__s____u_00643cb8,s_m_uiRefCount_00643cc0,uVar3);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  pcVar11 = DAT_00658570;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_00658570;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar5 = thunk_FUN_00479a60(~uVar9 + 8);
  local_4 = iVar5;
  FUN_00553aaf(iVar5,s______s_____006438ac,pcVar11);
  uVar9 = *(uint *)(iVar2 + 0xc);
  if (*(uint *)(iVar2 + 8) <= uVar9) {
    local_8 = *(uint *)(iVar2 + 8);
    uVar6 = *(int *)(iVar2 + 0x14) + uVar9;
    if (uVar6 != local_8) {
      if (uVar6 < uVar9) {
        piVar10 = (int *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar5 = uVar9 - uVar6;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(uint *)(iVar2 + 0xc) = uVar6;
      }
      param_2 = *(int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 0xc);
      *(uint *)(iVar2 + 8) = uVar6;
      puVar7 = (undefined4 *)FUN_004799e0(uVar6 * 4);
      if (0 < iVar5) {
        puVar8 = puVar7;
        do {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *(undefined4 *)((param_2 - (int)puVar7) + (int)puVar8);
          }
          puVar8 = puVar8 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      FUN_00479a20(param_2,local_8 * 4);
      *(undefined4 **)(iVar2 + 4) = puVar7;
      iVar5 = local_4;
    }
    if (*(uint *)(iVar2 + 8) <= uVar9) {
      return;
    }
  }
  if (uVar9 < *(uint *)(iVar2 + 0xc)) {
    if (iVar5 == 0) {
      if (*(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) != 0) {
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) == 0) {
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      *(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) = iVar5;
      return;
    }
  }
  else {
    *(uint *)(iVar2 + 0xc) = uVar9 + 1;
    if (iVar5 != 0) {
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      *(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) = iVar5;
      return;
    }
  }
  *(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) = iVar5;
  return;
}


