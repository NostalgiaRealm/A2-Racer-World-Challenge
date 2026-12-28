
/* ==== FUN_00574290 @ 00574290 ==== 
 * signature: undefined FUN_00574290(void)
 * body: 00574290-00574597
 */

void __thiscall FUN_00574290(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_c [2];
  
  FUN_0056d8c0();
  iVar4 = -1;
  pcVar5 = DAT_00666c60;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  iVar4 = -1;
  pcVar5 = s_m_kFrustum_00652518;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff(uVar3,s__s____N__g_F__g_L__g_R__g_T__g_B_006524f0,s_m_kFrustum_00652518,
               (double)*(float *)(param_1 + 0x168),(double)*(float *)(param_1 + 0x16c),
               (double)*(float *)(param_1 + 0x158),(double)*(float *)(param_1 + 0x15c),
               (double)*(float *)(param_1 + 0x160),(double)*(float *)(param_1 + 0x164));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  iVar4 = -1;
  pcVar5 = &DAT_006524e8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  iVar4 = -1;
  pcVar5 = s_m_kWorldDir_006524c0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  iVar4 = -1;
  pcVar5 = s_m_kWorldUp_006524b4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  iVar4 = -1;
  pcVar5 = s_m_kWorldRight_006524a4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = uVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  return;
}


