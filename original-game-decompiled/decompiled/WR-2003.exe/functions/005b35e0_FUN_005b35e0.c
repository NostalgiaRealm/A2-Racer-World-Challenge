
/* ==== FUN_005b35e0 @ 005b35e0 ==== 
 * signature: undefined FUN_005b35e0(void)
 * body: 005b35e0-005b37ae
 */

void __thiscall FUN_005b35e0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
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
  
  pcVar11 = DAT_00666a80;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_00666a80;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar9 = FUN_00423d90(~uVar9 + 8);
  FUN_005595ff(uVar9,s______s_____00651ec0,pcVar11);
  iVar3 = param_2;
  local_8 = uVar9;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_8);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar9 = 0xffffffff;
  pcVar11 = s_m_uiSize_00652698;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar9 + 0xd);
  FUN_005595ff(uVar4,s__s____u_006522d4,s_m_uiSize_00652698,uVar2);
  uVar9 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar9) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar9);
  }
  FUN_0045ba20(uVar9,&param_2);
  pcVar11 = DAT_00666ba8;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_00666ba8;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_00423d90(~uVar9 + 8);
  local_4 = iVar5;
  FUN_005595ff(iVar5,s______s_____00651ec0,pcVar11);
  uVar9 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar9) {
    local_8 = *(uint *)(iVar3 + 8);
    uVar6 = *(int *)(iVar3 + 0x14) + uVar9;
    if (uVar6 != local_8) {
      if (uVar6 < uVar9) {
        piVar10 = (int *)(*(int *)(iVar3 + 4) + uVar6 * 4);
        iVar5 = uVar9 - uVar6;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(uint *)(iVar3 + 0xc) = uVar6;
      }
      param_2 = *(int *)(iVar3 + 4);
      iVar5 = *(int *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 8) = uVar6;
      puVar7 = (undefined4 *)FUN_0047bb40(uVar6 * 4);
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
      FUN_0047bb80(param_2,local_8 * 4);
      *(undefined4 **)(iVar3 + 4) = puVar7;
      iVar5 = local_4;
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


