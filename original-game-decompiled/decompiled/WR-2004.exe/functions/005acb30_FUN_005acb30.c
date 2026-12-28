
/* ==== FUN_005acb30 @ 005acb30 ==== 
 * signature: undefined FUN_005acb30(void)
 * body: 005acb30-005acdbf
 */

void __thiscall FUN_005acb30(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  char *local_20 [4];
  char *local_10;
  char *local_c;
  char *local_8;
  char *local_4;
  
  iVar3 = param_2;
  FUN_00589200(param_2);
  pcVar11 = DAT_00658774;
  uVar6 = 0xffffffff;
  pcVar10 = DAT_00658774;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar11 = DAT_006588c0;
  uVar6 = 0xffffffff;
  pcVar10 = DAT_006588c0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  bVar2 = *(byte *)(param_1 + 0x14);
  uVar6 = 0xffffffff;
  pcVar11 = &DAT_00645334;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  if ((bVar2 & 1) == 0) {
    pcVar11 = s__s___false_00643888;
  }
  else {
    pcVar11 = s__s___true_00643894;
  }
  FUN_00553aaf(uVar4,pcVar11,&DAT_00645334);
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  bVar2 = *(byte *)(param_1 + 0x14);
  uVar6 = 0xffffffff;
  pcVar11 = s_m_bZWrite_00645328;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  if ((bVar2 >> 1 & 1) == 0) {
    pcVar11 = s__s___false_00643888;
  }
  else {
    pcVar11 = s__s___true_00643894;
  }
  FUN_00553aaf(uVar4,pcVar11,s_m_bZWrite_00645328);
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  local_20[0] = s_TEST_ALWAYS_0064531c;
  local_20[1] = s_TEST_LESS_00645310;
  local_20[2] = s_TEST_EQUAL_00645304;
  local_20[3] = s_TEST_LESSEQUAL_006452f4;
  local_10 = s_TEST_GREATER_006452e4;
  local_c = s_TEST_NOTEQUAL_006452d4;
  local_8 = s_TEST_GREATEREQUAL_006452c0;
  local_4 = s_TEST_NEVER_006452b4;
  pcVar11 = local_20[*(int *)(param_1 + 0x18)];
  uVar6 = 0xffffffff;
  pcVar10 = pcVar11;
  if (pcVar11 == (char *)0x0) {
    pcVar11 = s_m_eTest_006448a4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar4 = thunk_FUN_00479a60(~uVar6 + 7);
    FUN_00553aaf(uVar4,s__s___NULL_00644350,s_m_eTest_006448a4);
  }
  else {
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0xffffffff;
    pcVar10 = s_m_eTest_006448a4;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar4 = thunk_FUN_00479a60(~uVar6 + ~uVar7 + 2);
    FUN_00553aaf(uVar4,s__s____s_0064435c,s_m_eTest_006448a4,pcVar11);
  }
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    uVar7 = *(uint *)(iVar3 + 8);
    uVar5 = *(int *)(iVar3 + 0x14) + uVar6;
    if (uVar5 != uVar7) {
      if (uVar5 < uVar6) {
        piVar9 = (int *)(*(int *)(iVar3 + 4) + uVar5 * 4);
        iVar8 = uVar6 - uVar5;
        do {
          if (*piVar9 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *(uint *)(iVar3 + 0xc) = uVar5;
      }
      *(uint *)(iVar3 + 8) = uVar5;
      uVar4 = FUN_0045a0c0(uVar5,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar7);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
  }
  FUN_00459330(uVar6,&param_2);
  return;
}


