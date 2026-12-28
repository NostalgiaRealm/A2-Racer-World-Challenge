
/* ==== FUN_0057de70 @ 0057de70 ==== 
 * signature: undefined FUN_0057de70(void)
 * body: 0057de70-0057e0c4
 */

void __thiscall FUN_0057de70(int param_1,float param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  int local_4;
  
  iVar5 = (int)param_2;
  local_4 = param_1;
  FUN_00586cc0();
  pcVar12 = DAT_00666c88;
  iVar8 = -1;
  pcVar11 = DAT_00666c88;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90();
  FUN_005595ff(uVar6,s______s_____00651ec0,pcVar12);
  param_2 = (float)uVar6;
  FUN_0045bad0(*(undefined4 *)(iVar5 + 0xc),&param_2);
  param_2 = (float)FUN_005b3910(s_m_iIndex_00652728,*(undefined4 *)(param_1 + 0x118));
  FUN_0045bad0(*(undefined4 *)(iVar5 + 0xc),&param_2);
  param_2 = (float)FUN_005b37f0(s_m_bUpdateOnlyActive_00652714,
                                *(ushort *)(param_1 + 0x14) >> 10 & 0xff01);
  FUN_0045bad0(*(undefined4 *)(iVar5 + 0xc),&param_2);
  pcVar12 = DAT_00667220;
  iVar8 = -1;
  pcVar11 = DAT_00667220;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar6 = FUN_00423d90();
  FUN_005595ff(uVar6,s______s_____00651ec0,pcVar12);
  uVar3 = *(uint *)(iVar5 + 0xc);
  param_2 = (float)uVar6;
  if (*(uint *)(iVar5 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&param_2);
  param_2 = *(float *)(param_1 + 0x140);
  iVar8 = -1;
  pcVar12 = s_m_fPeriod_00652708;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar8 = FUN_00423d90();
  FUN_005595ff(iVar8,s__s____g_00652078,s_m_fPeriod_00652708,(double)param_2);
  uVar3 = *(uint *)(iVar5 + 0xc);
  local_4 = iVar8;
  if (*(uint *)(iVar5 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&local_4);
  uVar2 = *(ushort *)(param_1 + 0x14);
  iVar8 = -1;
  pcVar12 = s_m_bBounce_006526fc;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar8 = FUN_00423d90();
  if ((uVar2 & 0x800) == 0) {
    uVar13 = 0x6526fc00651e9c;
  }
  else {
    uVar13 = 0x6526fc00651ea8;
  }
  FUN_005595ff(iVar8,uVar13);
  uVar3 = *(uint *)(iVar5 + 0xc);
  if (*(uint *)(iVar5 + 8) <= uVar3) {
    uVar4 = *(uint *)(iVar5 + 8);
    uVar7 = *(int *)(iVar5 + 0x14) + uVar3;
    if (uVar7 != uVar4) {
      if (uVar7 < uVar3) {
        piVar10 = (int *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar9 = uVar3 - uVar7;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(iVar5 + 0xc) = uVar7;
      }
      *(uint *)(iVar5 + 8) = uVar7;
      uVar6 = FUN_0045b840(uVar7,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 4),uVar4);
      *(undefined4 *)(iVar5 + 4) = uVar6;
    }
    if (*(uint *)(iVar5 + 8) <= uVar3) {
      return;
    }
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    if (iVar8 == 0) {
      if (*(int *)(*(int *)(iVar5 + 4) + uVar3 * 4) != 0) {
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar5 + 4) + uVar3 * 4) == 0) {
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
      *(int *)(*(int *)(iVar5 + 4) + uVar3 * 4) = iVar8;
      return;
    }
  }
  else {
    *(uint *)(iVar5 + 0xc) = uVar3 + 1;
    if (iVar8 != 0) {
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
      *(int *)(*(int *)(iVar5 + 4) + uVar3 * 4) = iVar8;
      return;
    }
  }
  *(int *)(*(int *)(iVar5 + 4) + uVar3 * 4) = iVar8;
  return;
}


