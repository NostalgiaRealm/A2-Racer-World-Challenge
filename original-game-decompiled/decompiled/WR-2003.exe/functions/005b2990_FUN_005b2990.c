
/* ==== FUN_005b2990 @ 005b2990 ==== 
 * signature: undefined FUN_005b2990(void)
 * body: 005b2990-005b2bb4
 */

void __thiscall FUN_005b2990(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  
  iVar4 = param_2;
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
  uVar5 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(uVar5,s______s_____00651ec0,pcVar12);
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005b38d0(s_m_usTriangles_00653744,*(undefined2 *)(param_1 + 0x34));
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  pcVar12 = DAT_00666e78;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_00666e78;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(uVar5,s______s_____00651ec0,pcVar12);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  uVar2 = *(undefined2 *)(param_1 + 0x38);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_usStrips_00653894;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(uVar5,s__s____hu_0065206c,s_m_usStrips_00653894,uVar2);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x3c);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_pusStripLengths_00653880;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90(~uVar8 + 0xf);
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pusStripLengths_00653880,uVar5);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(iVar4 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  uVar8 = 0xffffffff;
  pcVar12 = s_m_pusStripLists_00653870;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90(~uVar8 + 0xf);
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pusStripLists_00653870,uVar5);
  uVar8 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar8) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar7 = *(int *)(iVar4 + 0x14) + uVar8;
    if (uVar7 != uVar3) {
      if (uVar7 < uVar8) {
        piVar10 = (int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
        iVar9 = uVar8 - uVar7;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(iVar4 + 0xc) = uVar7;
      }
      *(uint *)(iVar4 + 8) = uVar7;
      uVar5 = FUN_0045b840(uVar7,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
      *(undefined4 *)(iVar4 + 4) = uVar5;
    }
  }
  FUN_0045ba20(uVar8,&param_2);
  return;
}


