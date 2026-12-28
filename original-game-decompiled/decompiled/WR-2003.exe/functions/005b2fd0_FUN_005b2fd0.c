
/* ==== FUN_005b2fd0 @ 005b2fd0 ==== 
 * signature: undefined FUN_005b2fd0(void)
 * body: 005b2fd0-005b31e2
 */

void __thiscall FUN_005b2fd0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  
  iVar3 = param_2;
  FUN_0058fe60(param_2);
  pcVar11 = DAT_00666dd0;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00666dd0;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar7 + 8);
  FUN_005595ff(uVar4,s______s_____00651ec0,pcVar11);
  param_2 = uVar4;
  FUN_0045bad0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar11 = DAT_00666e28;
  uVar7 = 0xffffffff;
  pcVar10 = DAT_00666e28;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar7 + 8);
  FUN_005595ff(uVar4,s______s_____00651ec0,pcVar11);
  uVar7 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar7) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar7);
  }
  FUN_0045ba20(uVar7,&param_2);
  iVar8 = *(int *)(param_1 + 0x18);
  uVar7 = 0xffffffff;
  pcVar11 = s_m_eSource_00653914;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar7 + 0x19);
  if (iVar8 == 0) {
    pcVar11 = s__s___SOURCE_IGNORE_006538d0;
LAB_005b30c6:
    FUN_005595ff(uVar4,pcVar11,s_m_eSource_00653914);
  }
  else {
    if (iVar8 == 1) {
      pcVar11 = s__s___SOURCE_EMISSIVE_006538e4;
      goto LAB_005b30c6;
    }
    if (iVar8 == 2) {
      pcVar11 = s__s___SOURCE_AMB_DIFF_006538fc;
      goto LAB_005b30c6;
    }
  }
  uVar7 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar7) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar7);
  }
  FUN_0045ba20(uVar7,&param_2);
  iVar8 = *(int *)(param_1 + 0x1c);
  uVar7 = 0xffffffff;
  pcVar11 = s_m_eLighting_006538c4;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_00423d90(~uVar7 + 0x19);
  if (iVar8 == 0) {
    pcVar11 = s__s___LIGHTING_E_006538a0;
  }
  else {
    if (iVar8 != 1) goto LAB_005b313f;
    pcVar11 = s__s___LIGHTING_E_A_D_006538b0;
  }
  FUN_005595ff(iVar5,pcVar11,s_m_eLighting_006538c4);
LAB_005b313f:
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
      uVar4 = FUN_0045b840(uVar6,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
    if (*(uint *)(iVar3 + 8) <= uVar7) {
      return;
    }
  }
  if (uVar7 < *(uint *)(iVar3 + 0xc)) {
    if (iVar5 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar5;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar7 + 1;
    if (iVar5 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar5;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar7 * 4) = iVar5;
  return;
}


