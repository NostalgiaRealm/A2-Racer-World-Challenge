
/* ==== FUN_00588560 @ 00588560 ==== 
 * signature: undefined FUN_00588560(void)
 * body: 00588560-00588740
 */

void __thiscall FUN_00588560(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  uint local_8;
  int local_4;
  
  pcVar11 = DAT_006585dc;
  uVar8 = 0xffffffff;
  pcVar10 = DAT_006585dc;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar3,s______s_____006438ac,pcVar11);
  iVar2 = param_2;
  uVar8 = *(uint *)(param_2 + 0xc);
  local_8 = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(param_2 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&local_8);
  uVar8 = 0xffffffff;
  pcVar11 = &DAT_00643cd8;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar8 + 0xf);
  FUN_00553aaf(uVar4,s__s____p_00643cd0,&DAT_00643cd8,param_1);
  uVar8 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar2 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar2 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar8 = 0xffffffff;
  pcVar11 = s_m_uiRefCount_00643cc0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar5 = thunk_FUN_00479a60(~uVar8 + 0xd);
  local_4 = iVar5;
  FUN_00553aaf(iVar5,s__s____u_00643cb8,s_m_uiRefCount_00643cc0,uVar4);
  uVar8 = *(uint *)(iVar2 + 0xc);
  if (*(uint *)(iVar2 + 8) <= uVar8) {
    local_8 = *(uint *)(iVar2 + 8);
    uVar3 = *(int *)(iVar2 + 0x14) + uVar8;
    if (uVar3 != local_8) {
      if (uVar3 < uVar8) {
        piVar9 = (int *)(*(int *)(iVar2 + 4) + uVar3 * 4);
        iVar5 = uVar8 - uVar3;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(uint *)(iVar2 + 0xc) = uVar3;
      }
      param_2 = *(int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 0xc);
      *(uint *)(iVar2 + 8) = uVar3;
      puVar6 = (undefined4 *)FUN_004799e0(uVar3 * 4);
      if (0 < iVar5) {
        puVar7 = puVar6;
        do {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = *(undefined4 *)((param_2 - (int)puVar6) + (int)puVar7);
          }
          puVar7 = puVar7 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      FUN_00479a20(param_2,local_8 * 4);
      *(undefined4 **)(iVar2 + 4) = puVar6;
      iVar5 = local_4;
    }
    if (*(uint *)(iVar2 + 8) <= uVar8) {
      return;
    }
  }
  if (uVar8 < *(uint *)(iVar2 + 0xc)) {
    if (iVar5 == 0) {
      if (*(int *)(*(int *)(iVar2 + 4) + uVar8 * 4) != 0) {
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar2 + 4) + uVar8 * 4) == 0) {
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      *(int *)(*(int *)(iVar2 + 4) + uVar8 * 4) = iVar5;
      return;
    }
  }
  else {
    *(uint *)(iVar2 + 0xc) = uVar8 + 1;
    if (iVar5 != 0) {
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      *(int *)(*(int *)(iVar2 + 4) + uVar8 * 4) = iVar5;
      return;
    }
  }
  *(int *)(*(int *)(iVar2 + 4) + uVar8 * 4) = iVar5;
  return;
}


