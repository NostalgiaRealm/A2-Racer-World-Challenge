
/* ==== FUN_00594cb0 @ 00594cb0 ==== 
 * signature: undefined FUN_00594cb0(void)
 * body: 00594cb0-00595050
 */

void __thiscall FUN_00594cb0(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  iVar3 = param_2;
  FUN_00589200(param_2);
  param_2 = FUN_005abe50(DAT_00658774);
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  pcVar8 = DAT_006589dc;
  uVar6 = 0xffffffff;
  pcVar7 = DAT_006589dc;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar8);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar2 = *(undefined1 *)(param_1 + 0x18);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_bEnable_006448c0;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar6 + 6);
  FUN_00553aaf(uVar4,s__s____u_00643cb8,s_m_bEnable_006448c0,uVar2);
  param_2 = uVar4;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_uiRef_006448b8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar6 + 0xd);
  FUN_00553aaf(uVar5,s__s____u_00643cb8,s_m_uiRef_006448b8,uVar4);
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_uiMask_006448ac;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar6 + 0xd);
  FUN_00553aaf(uVar5,s__s____u_00643cb8,s_m_uiMask_006448ac,uVar4);
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  param_2 = FUN_00594bb0(s_m_eTest_006448a4,*(undefined4 *)(param_1 + 0x1c));
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_eFailAct_00644898;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar6 + 0x15);
  switch(uVar4) {
  case 0:
    pcVar8 = s__s___ACTION_KEEP_00644818;
    break;
  case 1:
    pcVar8 = s__s___ACTION_ZERO_00644804;
    break;
  case 2:
    pcVar8 = s__s___ACTION_REPLACE_006447f0;
    break;
  case 3:
    pcVar8 = s__s___ACTION_INCREMENT_006447d8;
    break;
  case 4:
    pcVar8 = s__s___ACTION_DECREMENT_006447c0;
    break;
  case 5:
    pcVar8 = s__s___ACTION_INVERT_006447ac;
    break;
  default:
    goto switchD_00594e3a_default;
  }
  FUN_00553aaf(uVar5,pcVar8,s_m_eFailAct_00644898);
switchD_00594e3a_default:
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_eZFailAct_0064488c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar6 + 0x15);
  switch(uVar4) {
  case 0:
    pcVar8 = s__s___ACTION_KEEP_00644818;
    break;
  case 1:
    pcVar8 = s__s___ACTION_ZERO_00644804;
    break;
  case 2:
    pcVar8 = s__s___ACTION_REPLACE_006447f0;
    break;
  case 3:
    pcVar8 = s__s___ACTION_INCREMENT_006447d8;
    break;
  case 4:
    pcVar8 = s__s___ACTION_DECREMENT_006447c0;
    break;
  case 5:
    pcVar8 = s__s___ACTION_INVERT_006447ac;
    break;
  default:
    goto switchD_00594ec8_default;
  }
  FUN_00553aaf(uVar5,pcVar8,s_m_eZFailAct_0064488c);
switchD_00594ec8_default:
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_ePassAct_00644880;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar6 + 0x15);
  switch(uVar4) {
  case 0:
    pcVar8 = s__s___ACTION_KEEP_00644818;
    break;
  case 1:
    pcVar8 = s__s___ACTION_ZERO_00644804;
    break;
  case 2:
    pcVar8 = s__s___ACTION_REPLACE_006447f0;
    break;
  case 3:
    pcVar8 = s__s___ACTION_INCREMENT_006447d8;
    break;
  case 4:
    pcVar8 = s__s___ACTION_DECREMENT_006447c0;
    break;
  case 5:
    pcVar8 = s__s___ACTION_INVERT_006447ac;
    break;
  default:
    goto switchD_00594f56_default;
  }
  FUN_00553aaf(uVar5,pcVar8,s_m_ePassAct_00644880);
switchD_00594f56_default:
  param_2 = uVar5;
  FUN_004593a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  uVar6 = 0xffffffff;
  pcVar8 = s_m_eDrawMode_00644874;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = thunk_FUN_00479a60(~uVar6 + 0x15);
  switch(uVar4) {
  case 0:
    pcVar8 = s__s___DRAW_CCW_OR_BOTH_0064485c;
    break;
  case 1:
    pcVar8 = s__s___DRAW_CCW_0064484c;
    break;
  case 2:
    pcVar8 = s__s___DRAW_CW_0064483c;
    break;
  case 3:
    pcVar8 = s__s___DRAW_BOTH_0064482c;
    break;
  default:
    goto switchD_00594fe4_default;
  }
  FUN_00553aaf(uVar5,pcVar8,s_m_eDrawMode_00644874);
switchD_00594fe4_default:
  uVar6 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar5;
  if (*(uint *)(iVar3 + 8) <= uVar6) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar6);
  }
  FUN_00459330(uVar6,&param_2);
  return;
}


