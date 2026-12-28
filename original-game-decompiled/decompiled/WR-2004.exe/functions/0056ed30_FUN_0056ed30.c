
/* ==== FUN_0056ed30 @ 0056ed30 ==== 
 * signature: undefined FUN_0056ed30(void)
 * body: 0056ed30-0056f014
 */

void __thiscall FUN_0056ed30(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_c [2];
  
  FUN_005682d0();
  pcVar6 = DAT_00658608;
  iVar4 = -1;
  pcVar5 = DAT_00658608;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s______s_____006438ac,pcVar6);
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  iVar4 = -1;
  pcVar6 = s_m_kFrustum_00643ee4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar3,s__s____N__g_F__g_L__g_R__g_T__g_B_00643ebc,s_m_kFrustum_00643ee4,
               (double)*(float *)(param_1 + 0x168),(double)*(float *)(param_1 + 0x16c),
               (double)*(float *)(param_1 + 0x158),(double)*(float *)(param_1 + 0x15c),
               (double)*(float *)(param_1 + 0x160),(double)*(float *)(param_1 + 0x164));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  iVar4 = -1;
  pcVar6 = &DAT_00643eb4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  iVar4 = -1;
  pcVar6 = s_m_kWorldDir_00643e8c;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  iVar4 = -1;
  pcVar6 = s_m_kWorldUp_00643e80;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  iVar4 = -1;
  pcVar6 = s_m_kWorldRight_00643e70;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  return;
}


