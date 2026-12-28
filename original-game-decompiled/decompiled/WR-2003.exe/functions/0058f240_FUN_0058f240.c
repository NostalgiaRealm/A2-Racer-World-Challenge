
/* ==== FUN_0058f240 @ 0058f240 ==== 
 * signature: undefined FUN_0058f240(void)
 * body: 0058f240-0058f424
 */

void __thiscall FUN_0058f240(int param_1,int param_2)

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
  
  pcVar11 = DAT_00666c30;
  uVar8 = 0xffffffff;
  pcVar10 = DAT_00666c30;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(uVar3,s______s_____00651ec0,pcVar11);
  iVar2 = param_2;
  uVar8 = *(uint *)(param_2 + 0xc);
  local_8 = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(param_2 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&local_8);
  uVar8 = 0xffffffff;
  pcVar11 = &DAT_006522f4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar8 + 0xf);
  FUN_005595ff(uVar4,s__s____p_006522ec,&DAT_006522f4,param_1);
  uVar8 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar2 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(iVar2 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar8 = 0xffffffff;
  pcVar11 = s_m_uiRefCount_006522dc;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_00423d90(~uVar8 + 0xd);
  local_4 = iVar5;
  FUN_005595ff(iVar5,s__s____u_006522d4,s_m_uiRefCount_006522dc,uVar4);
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
      puVar6 = (undefined4 *)FUN_0047bb40(uVar3 * 4);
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
      FUN_0047bb80(param_2,local_8 * 4);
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


