
/* ==== FUN_005813a0 @ 005813a0 ==== 
 * signature: undefined FUN_005813a0(void)
 * body: 005813a0-0058169e
 */

void __thiscall FUN_005813a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_50;
  char *local_4c [18];
  
  FUN_0056d8c0();
  iVar6 = -1;
  pcVar5 = DAT_00667190;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
  FUN_005595ff();
  local_50 = uVar4;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_50);
  puVar1 = (undefined4 *)(param_1 + 0xf4);
  iVar6 = FUN_0048d920();
  if (iVar6 != 0) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      local_50 = *puVar1;
      FUN_005595ff();
      local_4c[0] = (char *)FUN_005b39d0();
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_4c);
    }
  }
  iVar6 = -1;
  local_4c[0] = DAT_00666f98;
  pcVar5 = DAT_00666f98;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
  FUN_005595ff();
  uVar3 = *(uint *)(param_2 + 0xc);
  local_50 = uVar4;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&local_50);
  local_4c[0] = *(char **)(param_1 + 0x100);
  iVar6 = -1;
  pcVar5 = s_m_fDimmer_00652834;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  uVar4 = FUN_00423d90();
  FUN_005595ff();
  uVar3 = *(uint *)(param_2 + 0xc);
  local_50 = uVar4;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,&local_50);
  iVar6 = -1;
  pcVar5 = &DAT_0065282c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar5,s__s_____5_3f__5_3f__5_3f__0065255c,&DAT_0065282c,
               (double)*(float *)(param_1 + 0x104),(double)*(float *)(param_1 + 0x108),
               (double)*(float *)(param_1 + 0x10c));
  uVar3 = *(uint *)(param_2 + 0xc);
  local_4c[0] = pcVar5;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,local_4c);
  iVar6 = -1;
  pcVar5 = &DAT_00652824;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar5,s__s_____5_3f__5_3f__5_3f__0065255c,&DAT_00652824,
               (double)*(float *)(param_1 + 0x110),(double)*(float *)(param_1 + 0x114),
               (double)*(float *)(param_1 + 0x118));
  uVar3 = *(uint *)(param_2 + 0xc);
  local_4c[0] = pcVar5;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,local_4c);
  iVar6 = -1;
  pcVar5 = &DAT_0065281c;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar5 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar5,s__s_____5_3f__5_3f__5_3f__0065255c,&DAT_0065281c,
               (double)*(float *)(param_1 + 0x11c),(double)*(float *)(param_1 + 0x120),
               (double)*(float *)(param_1 + 0x124));
  uVar3 = *(uint *)(param_2 + 0xc);
  local_4c[0] = pcVar5;
  if (*(uint *)(param_2 + 8) <= uVar3) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar3,local_4c);
  return;
}


