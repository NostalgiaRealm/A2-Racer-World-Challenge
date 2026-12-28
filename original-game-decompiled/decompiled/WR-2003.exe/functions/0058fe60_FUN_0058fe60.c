
/* ==== FUN_0058fe60 @ 0058fe60 ==== 
 * signature: undefined FUN_0058fe60(void)
 * body: 0058fe60-00590021
 */

void __thiscall FUN_0058fe60(int param_1,int param_2)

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
  
  pcVar9 = DAT_00666c30;
  uVar6 = 0xffffffff;
  pcVar8 = DAT_00666c30;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  local_4 = param_1;
  iVar4 = FUN_00423d90(~uVar6 + 8);
  FUN_005595ff(iVar4,s______s_____00651ec0,pcVar9);
  iVar3 = param_2;
  local_4 = iVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_4);
  param_2 = FUN_005b39d0(&DAT_006522f4,param_1);
  FUN_0045bad0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  param_2 = FUN_005b3950(s_m_uiRefCount_006522dc,*(undefined4 *)(param_1 + 4));
  FUN_0045bad0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar9 = DAT_00666ab0;
  uVar6 = 0xffffffff;
  pcVar8 = DAT_00666ab0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar6 + 8);
  FUN_005595ff(uVar5,s______s_____00651ec0,pcVar9);
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_0045ba20(uVar6,&param_2);
  pcVar9 = *(char **)(param_1 + 8);
  if (pcVar9 == (char *)0x0) {
    uVar6 = 0xffffffff;
    pcVar9 = &DAT_006529bc;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar5 = FUN_00423d90(~uVar6 + 7);
    FUN_005595ff(uVar5,s__s___NULL_006529a8,&DAT_006529bc);
  }
  else {
    uVar6 = 0xffffffff;
    pcVar8 = pcVar9;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0xffffffff;
    pcVar8 = &DAT_006529bc;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar5 = FUN_00423d90(~uVar6 + ~uVar7 + 2);
    FUN_005595ff(uVar5,s__s____s_006529b4,&DAT_006529bc,pcVar9);
  }
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_0045ba20(uVar6,&param_2);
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


