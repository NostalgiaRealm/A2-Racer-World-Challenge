
/* ==== FUN_005837b0 @ 005837b0 ==== 
 * signature: undefined FUN_005837b0(void)
 * body: 005837b0-00583acd
 */

void __thiscall FUN_005837b0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *local_10;
  char *local_c [2];
  
  FUN_0058fe60();
  iVar4 = -1;
  local_10 = DAT_00666dd0;
  pcVar3 = DAT_00666dd0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff();
  local_c[0] = pcVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar4 = -1;
  local_c[0] = DAT_00666da8;
  pcVar3 = DAT_00666da8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff();
  local_10 = pcVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_10);
  iVar4 = -1;
  pcVar3 = &DAT_00652924;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar3,s__s_____5_3f__5_3f__5_3f__0065255c,&DAT_00652924,
               (double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
               (double)*(float *)(param_1 + 0x24));
  local_c[0] = pcVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),local_c);
  iVar4 = -1;
  pcVar3 = &DAT_0065291c;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar3,s__s_____5_3f__5_3f__5_3f__0065255c,&DAT_0065291c,
               (double)*(float *)(param_1 + 0x28),(double)*(float *)(param_1 + 0x2c),
               (double)*(float *)(param_1 + 0x30));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  iVar4 = -1;
  pcVar3 = &DAT_00652914;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar3,s__s_____5_3f__5_3f__5_3f__0065255c,&DAT_00652914,
               (double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x38),
               (double)*(float *)(param_1 + 0x3c));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  iVar4 = -1;
  pcVar3 = &DAT_0065290c;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar3,s__s_____5_3f__5_3f__5_3f__0065255c,&DAT_0065290c,
               (double)*(float *)(param_1 + 0x40),(double)*(float *)(param_1 + 0x44),
               (double)*(float *)(param_1 + 0x48));
  uVar2 = *(uint *)(param_2 + 0xc);
  local_c[0] = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,local_c);
  local_c[0] = *(char **)(param_1 + 0x4c);
  iVar4 = -1;
  pcVar3 = s_m_fShine_00652900;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,&local_10);
  local_c[0] = *(char **)(param_1 + 0x50);
  iVar4 = -1;
  pcVar3 = s_m_fAlpha_006528f4;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_00423d90();
  FUN_005595ff();
  uVar2 = *(uint *)(param_2 + 0xc);
  local_10 = pcVar3;
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar2,&local_10);
  return;
}


