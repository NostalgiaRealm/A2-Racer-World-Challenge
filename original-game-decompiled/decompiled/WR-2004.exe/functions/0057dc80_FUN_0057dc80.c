
/* ==== FUN_0057dc80 @ 0057dc80 ==== 
 * signature: undefined FUN_0057dc80(void)
 * body: 0057dc80-0057df87
 */

void __thiscall FUN_0057dc80(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *local_10;
  char *local_c [2];
  
  FUN_00589200();
  iVar4 = -1;
  local_10 = DAT_00658774;
  pcVar3 = DAT_00658774;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar3,s______s_____006438ac,local_10);
  local_c[0] = pcVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar4 = -1;
  local_c[0] = DAT_00658750;
  pcVar3 = DAT_00658750;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar3,s______s_____006438ac,local_c[0]);
  local_10 = pcVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_10);
  iVar4 = -1;
  pcVar3 = &DAT_006442d0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar3,s__s_____5_3f__5_3f__5_3f__00643f24,&DAT_006442d0,
               (double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
               (double)*(float *)(param_1 + 0x24));
  local_c[0] = pcVar3;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar4 = -1;
  pcVar3 = &DAT_006442c8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar3,s__s_____5_3f__5_3f__5_3f__00643f24,&DAT_006442c8,
               (double)*(float *)(param_1 + 0x28),(double)*(float *)(param_1 + 0x2c),
               (double)*(float *)(param_1 + 0x30));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  iVar4 = -1;
  pcVar3 = &DAT_006442c0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar3,s__s_____5_3f__5_3f__5_3f__00643f24,&DAT_006442c0,
               (double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x38),
               (double)*(float *)(param_1 + 0x3c));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  iVar4 = -1;
  pcVar3 = &DAT_006442b8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar3,s__s_____5_3f__5_3f__5_3f__00643f24,&DAT_006442b8,
               (double)*(float *)(param_1 + 0x40),(double)*(float *)(param_1 + 0x44),
               (double)*(float *)(param_1 + 0x48));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,local_c);
  local_c[0] = *(char **)(param_1 + 0x4c);
  iVar4 = -1;
  pcVar3 = s_m_fShine_006442ac;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&local_10);
  local_c[0] = *(char **)(param_1 + 0x50);
  iVar4 = -1;
  pcVar3 = s_m_fAlpha_006442a0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045a120();
  }
  FUN_00459330(uVar2,&local_10);
  return;
}


