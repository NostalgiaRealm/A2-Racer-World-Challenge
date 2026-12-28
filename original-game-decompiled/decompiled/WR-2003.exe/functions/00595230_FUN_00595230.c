
/* ==== FUN_00595230 @ 00595230 ==== 
 * signature: undefined FUN_00595230(void)
 * body: 00595230-005954fb
 */

void __thiscall FUN_00595230(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  char *local_8;
  undefined4 uStack_4;
  
  local_8 = (char *)FUN_005b37b0(DAT_00666c30);
  iVar4 = param_2;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_8);
  param_2 = FUN_005b39d0(&DAT_006522f4,param_1);
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  param_2 = FUN_005b3950(s_m_uiRefCount_006522dc,*(undefined4 *)(param_1 + 4));
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  pcVar13 = DAT_006670b8;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_006670b8;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar9 + 8);
  FUN_005595ff(uVar5,s______s_____00651ec0,pcVar13);
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  uVar9 = 0xffffffff;
  pcVar13 = s_m_usVertices_00652804;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar9 + 8);
  FUN_005595ff(uVar5,s__s____hu_0065206c,s_m_usVertices_00652804,uVar2);
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar9 = 0xffffffff;
  pcVar13 = s_m_pVertex_00652bc8;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90(~uVar9 + 0xf);
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pVertex_00652bc8,uVar5);
  param_2 = uVar6;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar9 = 0xffffffff;
  pcVar13 = s_m_pTexture_00652bbc;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90(~uVar9 + 0xf);
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pTexture_00652bbc,uVar5);
  uVar9 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar9) {
    FUN_0045bbd0(*(int *)(iVar4 + 0x14) + uVar9);
  }
  FUN_0045ba20(uVar9,&param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  uVar9 = 0xffffffff;
  pcVar13 = s_m_pColor_00652bb0;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90(~uVar9 + 0xf);
  FUN_005595ff(uVar6,s__s____p_006522ec,s_m_pColor_00652bb0,uVar5);
  uVar9 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar6;
  if (*(uint *)(iVar4 + 8) <= uVar9) {
    FUN_0045bbd0(*(int *)(iVar4 + 0x14) + uVar9);
  }
  FUN_0045ba20(uVar9,&param_2);
  param_2 = 8;
  do {
    piVar11 = *(int **)(param_2 + *(int *)(param_1 + 8));
    puVar7 = (undefined4 *)(**(code **)(*piVar11 + 4))();
    local_8 = (char *)*puVar7;
    uVar9 = 0xffffffff;
    pcVar13 = local_8;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    uVar5 = FUN_00423d90(~uVar9 + 0xf);
    FUN_005595ff(uVar5,s__s____p_006522ec,local_8,piVar11);
    uVar9 = *(uint *)(iVar4 + 0xc);
    uStack_4 = uVar5;
    if (*(uint *)(iVar4 + 8) <= uVar9) {
      uVar3 = *(uint *)(iVar4 + 8);
      uVar8 = *(int *)(iVar4 + 0x14) + uVar9;
      if (uVar8 != uVar3) {
        if (uVar8 < uVar9) {
          piVar11 = (int *)(*(int *)(iVar4 + 4) + uVar8 * 4);
          iVar10 = uVar9 - uVar8;
          do {
            if (*piVar11 != 0) {
              *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
            }
            piVar11 = piVar11 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          *(uint *)(iVar4 + 0xc) = uVar8;
        }
        *(uint *)(iVar4 + 8) = uVar8;
        uVar5 = FUN_0045b840(uVar8,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),uVar3);
        *(undefined4 *)(iVar4 + 4) = uVar5;
      }
    }
    FUN_0045ba20(uVar9,&uStack_4);
    param_2 = param_2 + 4;
    if (0x3b < param_2) {
      return;
    }
  } while( true );
}


