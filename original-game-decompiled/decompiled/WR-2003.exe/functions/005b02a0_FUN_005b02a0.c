
/* ==== FUN_005b02a0 @ 005b02a0 ==== 
 * signature: undefined FUN_005b02a0(void)
 * body: 005b02a0-005b04a3
 */

void __thiscall FUN_005b02a0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  
  iVar3 = param_2;
  FUN_00580a00(param_2);
  pcVar12 = DAT_00666ea8;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_00666ea8;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(uVar4,s______s_____00651ec0,pcVar12);
  param_2 = uVar4;
  FUN_0045bad0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  param_2 = FUN_005b38d0(s_m_usTriangles_00653744,*(undefined2 *)(param_1 + 0x34));
  FUN_0045bad0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar12 = DAT_00666bf8;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_00666bf8;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(uVar4,s______s_____00651ec0,pcVar12);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_uiTriListLength_006537a8;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar8 + 0xd);
  FUN_005595ff(uVar5,s__s____u_006522d4,s_m_uiTriListLength_006537a8,uVar4);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_pusTriList_00653798;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar6 = FUN_00423d90(~uVar8 + 0xf);
  FUN_005595ff(iVar6,s__s____p_006522ec,s_m_pusTriList_00653798,uVar4);
  uVar8 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar7 = *(int *)(iVar3 + 0x14) + uVar8;
    if (uVar7 != uVar2) {
      if (uVar7 < uVar8) {
        piVar10 = (int *)(*(int *)(iVar3 + 4) + uVar7 * 4);
        iVar9 = uVar8 - uVar7;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(iVar3 + 0xc) = uVar7;
      }
      *(uint *)(iVar3 + 8) = uVar7;
      uVar4 = FUN_0045b840(uVar7,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
    if (*(uint *)(iVar3 + 8) <= uVar8) {
      return;
    }
  }
  if (uVar8 < *(uint *)(iVar3 + 0xc)) {
    if (iVar6 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar6;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar8 + 1;
    if (iVar6 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar6;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar6;
  return;
}


