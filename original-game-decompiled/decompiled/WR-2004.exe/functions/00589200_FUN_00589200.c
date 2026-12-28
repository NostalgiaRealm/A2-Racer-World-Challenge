
/* ==== FUN_00589200 @ 00589200 ==== 
 * signature: undefined FUN_00589200(void)
 * body: 00589200-005893b6
 */

void __thiscall FUN_00589200(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int local_4;
  
  pcVar9 = DAT_006585dc;
  uVar6 = 0xffffffff;
  pcVar8 = DAT_006585dc;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  iVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(iVar4,s______s_____006438ac,pcVar9);
  iVar3 = param_2;
  local_4 = iVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_4);
  param_2 = FUN_005ac070(&DAT_00643cd8,param_1);
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  param_2 = FUN_005abff0(s_m_uiRefCount_00643cc0,*(undefined4 *)(param_1 + 4));
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar9 = DAT_00658480;
  uVar6 = 0xffffffff;
  pcVar8 = DAT_00658480;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(uVar5,s______s_____006438ac,pcVar9);
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  pcVar9 = *(char **)(param_1 + 8);
  uVar6 = 0xffffffff;
  pcVar8 = pcVar9;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = &DAT_00644364;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar5 = thunk_FUN_00479a60(~uVar6 + 7);
    FUN_00553aaf(uVar5,s__s___NULL_00644350,&DAT_00644364);
  }
  else {
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0xffffffff;
    pcVar8 = &DAT_00644364;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = thunk_FUN_00479a60(~uVar6 + ~uVar7 + 2);
    FUN_00553aaf(uVar5,s__s____s_0064435c,&DAT_00644364,pcVar9);
  }
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  for (piVar2 = *(int **)(param_1 + 0xc); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
    (**(code **)(*piVar2 + 0x20))(iVar3);
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
      (**(code **)(*piVar2 + 0x20))(iVar3);
    }
  }
  return;
}


