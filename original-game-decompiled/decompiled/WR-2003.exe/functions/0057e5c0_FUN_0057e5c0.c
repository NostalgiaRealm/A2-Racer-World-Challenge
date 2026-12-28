
/* ==== FUN_0057e5c0 @ 0057e5c0 ==== 
 * signature: undefined FUN_0057e5c0(void)
 * body: 0057e5c0-0057e833
 */

void __thiscall FUN_0057e5c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int local_4;
  
  iVar2 = param_2;
  local_4 = param_1;
  FUN_0058fe60();
  iVar4 = -1;
  pcVar6 = DAT_00666dd0;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  param_2 = uVar3;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  iVar4 = -1;
  pcVar6 = DAT_00666c40;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar5,&param_2);
  iVar4 = -1;
  pcVar6 = &DAT_00652794;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff();
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar5,&param_2);
  param_2 = *(undefined4 *)(param_1 + 0x18);
  iVar4 = -1;
  pcVar6 = s_m_fDepth_00652788;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_00423d90();
  FUN_005595ff();
  uVar5 = *(uint *)(iVar2 + 0xc);
  local_4 = iVar4;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar5,&local_4);
  iVar4 = -1;
  uVar5 = (*(byte *)(param_1 + 0x14) & 0x18) >> 3;
  pcVar6 = s_m_uiFunc_0065277c;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  if (((uVar5 == 0) || (uVar5 == 1)) || (uVar5 == 2)) {
    FUN_005595ff();
  }
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar5,&param_2);
  iVar4 = -1;
  pcVar6 = s_m_color_00652734;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff(uVar3,s__s_____5_3f__5_3f__5_3f__0065255c,s_m_color_00652734,
               (double)*(float *)(param_1 + 0x1c),(double)*(float *)(param_1 + 0x20),
               (double)*(float *)(param_1 + 0x24));
  uVar5 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar3;
  if (*(uint *)(iVar2 + 8) <= uVar5) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar5,&param_2);
  return;
}


