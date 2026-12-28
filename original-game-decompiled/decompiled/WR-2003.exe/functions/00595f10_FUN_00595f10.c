
/* ==== FUN_00595f10 @ 00595f10 ==== 
 * signature: undefined FUN_00595f10(void)
 * body: 00595f10-005960a4
 */

void __thiscall FUN_00595f10(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  int local_4;
  
  pcVar11 = DAT_00666c30;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00666c30;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  iVar4 = FUN_00423d90(~uVar7 + 8);
  FUN_005595ff(iVar4,s______s_____00651ec0,pcVar11);
  iVar3 = param_2;
  uVar7 = *(uint *)(param_2 + 0xc);
  local_4 = iVar4;
  if (*(uint *)(param_2 + 8) <= uVar7) {
    FUN_0045bbd0(*(int *)(param_2 + 0x14) + uVar7);
  }
  FUN_0045ba20(uVar7,&local_4);
  uVar7 = 0xffffffff;
  pcVar11 = &DAT_006522f4;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar7 + 0xf);
  FUN_005595ff(uVar5,s__s____p_006522ec,&DAT_006522f4,param_1);
  uVar7 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar7) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar7);
  }
  FUN_0045ba20(uVar7,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar7 = 0xffffffff;
  pcVar11 = s_m_uiRefCount_006522dc;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_00423d90(~uVar7 + 0xd);
  FUN_005595ff(iVar4,s__s____u_006522d4,s_m_uiRefCount_006522dc,uVar5);
  uVar7 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar7) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar6 = *(int *)(iVar3 + 0x14) + uVar7;
    if (uVar6 != uVar2) {
      if (uVar6 < uVar7) {
        piVar9 = (int *)(*(int *)(iVar3 + 4) + uVar6 * 4);
        iVar8 = uVar7 - uVar6;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(iVar3 + 0xc) = uVar6;
      }
      *(uint *)(iVar3 + 8) = uVar6;
      uVar5 = FUN_0045b840(uVar6,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar5;
    }
    if (*(uint *)(iVar3 + 8) <= uVar7) {
      return;
    }
  }
  if (uVar7 < *(uint *)(iVar3 + 0xc)) {
    if (iVar4 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar4;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar7 + 1;
    if (iVar4 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar4;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar4;
  return;
}


