
/* ==== FUN_0056b0e0 @ 0056b0e0 ==== 
 * signature: undefined FUN_0056b0e0(void)
 * body: 0056b0e0-0056b30b
 */

void __thiscall FUN_0056b0e0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  
  iVar4 = param_2;
  FUN_0058fe60(param_2);
  pcVar14 = DAT_00666dd0;
  uVar10 = 0xffffffff;
  pcVar13 = DAT_00666dd0;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar10 + 8);
  FUN_005595ff(uVar5,s______s_____00651ec0,pcVar14);
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar4 + 0xc),&param_2);
  pcVar14 = DAT_00666ef8;
  uVar10 = 0xffffffff;
  pcVar13 = DAT_00666ef8;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar10 + 8);
  FUN_005595ff(uVar5,s______s_____00651ec0,pcVar14);
  uVar10 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar10) {
    FUN_0045bbd0(*(int *)(iVar4 + 0x14) + uVar10);
  }
  FUN_0045ba20(uVar10,&param_2);
  bVar2 = *(byte *)(param_1 + 0x14);
  uVar10 = 0xffffffff;
  pcVar14 = s_m_bAlpha_00651eb4;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar10 + 8);
  if ((bVar2 & 1) == 0) {
    pcVar14 = s__s___false_00651e9c;
  }
  else {
    pcVar14 = s__s___true_00651ea8;
  }
  FUN_005595ff(uVar5,pcVar14,s_m_bAlpha_00651eb4);
  uVar10 = *(uint *)(iVar4 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar4 + 8) <= uVar10) {
    FUN_0045bbd0(*(int *)(iVar4 + 0x14) + uVar10);
  }
  FUN_0045ba20(uVar10,&param_2);
  iVar6 = FUN_0056b310(s_m_destBlend_00651e90,(*(ushort *)(param_1 + 0x14) & 0x1e0) >> 5);
  uVar10 = *(uint *)(iVar4 + 0xc);
  if (*(uint *)(iVar4 + 8) <= uVar10) {
    uVar3 = *(uint *)(iVar4 + 8);
    uVar7 = *(int *)(iVar4 + 0x14) + uVar10;
    if (uVar7 != uVar3) {
      if (uVar7 < uVar10) {
        piVar12 = (int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
        iVar11 = uVar10 - uVar7;
        do {
          if (*piVar12 != 0) {
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
          }
          piVar12 = piVar12 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        *(uint *)(iVar4 + 0xc) = uVar7;
      }
      param_2 = *(int *)(iVar4 + 4);
      iVar11 = *(int *)(iVar4 + 0xc);
      *(uint *)(iVar4 + 8) = uVar7;
      puVar8 = (undefined4 *)FUN_0047bb40(uVar7 * 4);
      if (0 < iVar11) {
        puVar9 = puVar8;
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *(undefined4 *)((param_2 - (int)puVar8) + (int)puVar9);
          }
          puVar9 = puVar9 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      FUN_0047bb80(param_2,uVar3 * 4);
      *(undefined4 **)(iVar4 + 4) = puVar8;
    }
    if (*(uint *)(iVar4 + 8) <= uVar10) {
      return;
    }
  }
  if (uVar10 < *(uint *)(iVar4 + 0xc)) {
    if (iVar6 == 0) {
      if (*(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) != 0) {
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) == 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) = iVar6;
      return;
    }
  }
  else {
    *(uint *)(iVar4 + 0xc) = uVar10 + 1;
    if (iVar6 != 0) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) = iVar6;
      return;
    }
  }
  *(int *)(*(int *)(iVar4 + 4) + uVar10 * 4) = iVar6;
  return;
}


