
/* ==== FUN_00578d80 @ 00578d80 ==== 
 * signature: undefined FUN_00578d80(void)
 * body: 00578d80-00578fe9
 */

void __thiscall FUN_00578d80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int local_4;
  
  iVar2 = param_2;
  local_4 = param_1;
  FUN_00589200();
  pcVar7 = DAT_00658774;
  iVar4 = -1;
  pcVar6 = DAT_00658774;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s______s_____006438ac,pcVar7);
  param_2 = uVar3;
  FUN_004593a0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  pcVar7 = DAT_006585e8;
  iVar4 = -1;
  pcVar6 = DAT_006585e8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s______s_____006438ac,pcVar7);
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045a120();
  }
  FUN_00459330(uVar5,&param_2);
  iVar4 = -1;
  pcVar7 = &DAT_00644144;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045a120();
  }
  FUN_00459330(uVar5,&param_2);
  param_2 = *(undefined4 *)(param_1 + 0x18);
  iVar4 = -1;
  pcVar7 = s_m_fDepth_00644138;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar5 = *(uint *)(iVar2 + 0xc);
  local_4 = iVar4;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045a120();
  }
  FUN_00459330(uVar5,&local_4);
  iVar4 = -1;
  uVar5 = (*(byte *)(param_1 + 0x14) & 0x18) >> 3;
  pcVar7 = s_m_uiFunc_0064412c;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  if (((uVar5 == 0) || (uVar5 == 1)) || (uVar5 == 2)) {
    FUN_00553aaf();
  }
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045a120();
  }
  FUN_00459330(uVar5,&param_2);
  iVar4 = -1;
  pcVar7 = s_m_color_006440e4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s__s_____5_3f__5_3f__5_3f__00643f24,s_m_color_006440e4,
               (double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
               (double)*(float *)(param_1 + 0x24));
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045a120();
  }
  FUN_00459330(uVar5,&param_2);
  return;
}


