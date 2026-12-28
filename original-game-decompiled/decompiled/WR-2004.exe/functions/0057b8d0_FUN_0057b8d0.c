
/* ==== FUN_0057b8d0 @ 0057b8d0 ==== 
 * signature: undefined FUN_0057b8d0(void)
 * body: 0057b8d0-0057bbc3
 */

void __thiscall FUN_0057b8d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 local_50;
  char *local_4c [18];
  
  FUN_005682d0();
  pcVar5 = DAT_00658ae8;
  iVar6 = -1;
  pcVar7 = DAT_00658ae8;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar5);
  local_50 = uVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_50);
  puVar1 = (undefined4 *)(param_1 + 0xf4);
  iVar6 = FUN_0048b770();
  if (iVar6 != 0) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      local_50 = *puVar1;
      FUN_00553aaf();
      local_4c[0] = (char *)FUN_005ac070();
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),local_4c);
    }
  }
  iVar6 = -1;
  local_4c[0] = DAT_0065891c;
  pcVar5 = DAT_0065891c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar4,s______s_____006438ac,local_4c[0]);
  uVar3 = *(uint *)(param_2 + 0xc);
  local_50 = uVar4;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045a120();
  }
  FUN_00459330(uVar3,&local_50);
  local_4c[0] = *(char **)(param_1 + 0x100);
  iVar6 = -1;
  pcVar5 = s_m_fDimmer_006441e4;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf();
  uVar3 = *(uint *)(param_2 + 0xc);
  local_50 = uVar4;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045a120();
  }
  FUN_00459330(uVar3,&local_50);
  iVar6 = -1;
  pcVar5 = &DAT_006441dc;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar5,s__s_____5_3f__5_3f__5_3f__00643f24,&DAT_006441dc,
               (double)*(float *)(param_1 + 0x104),(double)*(float *)(param_1 + 0x108),
               (double)*(float *)(param_1 + 0x10c));
  uVar3 = *(uint *)(param_2 + 0xc);
  local_4c[0] = pcVar5;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045a120();
  }
  FUN_00459330(uVar3,local_4c);
  iVar6 = -1;
  pcVar5 = &DAT_006441d4;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar5,s__s_____5_3f__5_3f__5_3f__00643f24,&DAT_006441d4,
               (double)*(float *)(param_1 + 0x110),(double)*(float *)(param_1 + 0x114),
               (double)*(float *)(param_1 + 0x118));
  uVar3 = *(uint *)(param_2 + 0xc);
  local_4c[0] = pcVar5;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045a120();
  }
  FUN_00459330(uVar3,local_4c);
  iVar6 = -1;
  pcVar5 = &DAT_006441cc;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)thunk_FUN_00479a60();
  FUN_00553aaf(pcVar5,s__s_____5_3f__5_3f__5_3f__00643f24,&DAT_006441cc,
               (double)*(float *)(param_1 + 0x11c),(double)*(float *)(param_1 + 0x120),
               (double)*(float *)(param_1 + 0x124));
  uVar3 = *(uint *)(param_2 + 0xc);
  local_4c[0] = pcVar5;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045a120();
  }
  FUN_00459330(uVar3,local_4c);
  return;
}


