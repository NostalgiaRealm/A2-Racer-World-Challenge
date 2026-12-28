
/* ==== FUN_0059bd00 @ 0059bd00 ==== 
 * signature: undefined FUN_0059bd00(void)
 * body: 0059bd00-0059c0b7
 */

void __thiscall FUN_0059bd00(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int local_4;
  
  iVar2 = param_2;
  local_4 = param_1;
  FUN_0058fe60(param_2);
  param_2 = FUN_005b37b0(DAT_00666dd0);
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  pcVar8 = DAT_00667060;
  uVar6 = 0xffffffff;
  pcVar7 = DAT_00667060;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90(~uVar6 + 8);
  FUN_005595ff(uVar3,s______s_____00651ec0,pcVar8);
  param_2 = uVar3;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_bEnable_00652f38;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x18));
  iVar4 = FUN_00423d90(~uVar6 + 6);
  FUN_005595ff(iVar4,s__s____u_006522d4,s_m_bEnable_00652f38,param_2 & 0xff);
  local_4 = iVar4;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&local_4);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_uiRef_00652f30;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar6 + 0xd);
  FUN_005595ff(uVar5,s__s____u_006522d4,s_m_uiRef_00652f30,uVar3);
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_uiMask_00652f24;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar6 + 0xd);
  FUN_005595ff(uVar5,s__s____u_006522d4,s_m_uiMask_00652f24,uVar3);
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  param_2 = FUN_0059bc00(s_m_eTest_00652f1c,*(undefined4 *)(param_1 + 0x1c));
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_eFailAct_00652f10;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar6 + 0x15);
  switch(uVar3) {
  case 0:
    pcVar8 = s__s___ACTION_KEEP_00652e90;
    break;
  case 1:
    pcVar8 = s__s___ACTION_ZERO_00652e7c;
    break;
  case 2:
    pcVar8 = s__s___ACTION_REPLACE_00652e68;
    break;
  case 3:
    pcVar8 = s__s___ACTION_INCREMENT_00652e50;
    break;
  case 4:
    pcVar8 = s__s___ACTION_DECREMENT_00652e38;
    break;
  case 5:
    pcVar8 = s__s___ACTION_INVERT_00652e24;
    break;
  default:
    goto switchD_0059bea0_default;
  }
  FUN_005595ff(uVar5,pcVar8,s_m_eFailAct_00652f10);
switchD_0059bea0_default:
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_eZFailAct_00652f04;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar6 + 0x15);
  switch(uVar3) {
  case 0:
    pcVar8 = s__s___ACTION_KEEP_00652e90;
    break;
  case 1:
    pcVar8 = s__s___ACTION_ZERO_00652e7c;
    break;
  case 2:
    pcVar8 = s__s___ACTION_REPLACE_00652e68;
    break;
  case 3:
    pcVar8 = s__s___ACTION_INCREMENT_00652e50;
    break;
  case 4:
    pcVar8 = s__s___ACTION_DECREMENT_00652e38;
    break;
  case 5:
    pcVar8 = s__s___ACTION_INVERT_00652e24;
    break;
  default:
    goto switchD_0059bf2e_default;
  }
  FUN_005595ff(uVar5,pcVar8,s_m_eZFailAct_00652f04);
switchD_0059bf2e_default:
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_ePassAct_00652ef8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar6 + 0x15);
  switch(uVar3) {
  case 0:
    pcVar8 = s__s___ACTION_KEEP_00652e90;
    break;
  case 1:
    pcVar8 = s__s___ACTION_ZERO_00652e7c;
    break;
  case 2:
    pcVar8 = s__s___ACTION_REPLACE_00652e68;
    break;
  case 3:
    pcVar8 = s__s___ACTION_INCREMENT_00652e50;
    break;
  case 4:
    pcVar8 = s__s___ACTION_DECREMENT_00652e38;
    break;
  case 5:
    pcVar8 = s__s___ACTION_INVERT_00652e24;
    break;
  default:
    goto switchD_0059bfbc_default;
  }
  FUN_005595ff(uVar5,pcVar8,s_m_ePassAct_00652ef8);
switchD_0059bfbc_default:
  param_2 = uVar5;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_eDrawMode_00652eec;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = FUN_00423d90(~uVar6 + 0x15);
  switch(uVar3) {
  case 0:
    pcVar8 = s__s___DRAW_CCW_OR_BOTH_00652ed4;
    break;
  case 1:
    pcVar8 = s__s___DRAW_CCW_00652ec4;
    break;
  case 2:
    pcVar8 = s__s___DRAW_CW_00652eb4;
    break;
  case 3:
    pcVar8 = s__s___DRAW_BOTH_00652ea4;
    break;
  default:
    goto switchD_0059c04a_default;
  }
  FUN_005595ff(uVar5,pcVar8,s_m_eDrawMode_00652eec);
switchD_0059c04a_default:
  uVar6 = *(uint *)(iVar2 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar2 + 8) <= uVar6) {
    FUN_0045bbd0(*(int *)(iVar2 + 0x14) + uVar6);
  }
  FUN_0045ba20(uVar6,&param_2);
  return;
}


