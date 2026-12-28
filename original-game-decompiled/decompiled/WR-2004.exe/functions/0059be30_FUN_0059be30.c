
/* ==== FUN_0059be30 @ 0059be30 ==== 
 * signature: undefined FUN_0059be30(void)
 * body: 0059be30-0059c4dd
 */

void __thiscall FUN_0059be30(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  uint local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  char local_40 [64];
  
  local_74 = param_1;
  FUN_00589200();
  local_ac = FUN_005abe50();
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_ac);
  pcVar11 = DAT_00658474;
  iVar7 = -1;
  pcVar10 = DAT_00658474;
  do {
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60();
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar11);
  local_ac = uVar4;
  FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_ac);
  uVar4 = *(uint *)(param_1 + 0x2c);
  local_ac = 0;
  local_48 = uVar4;
  if (uVar4 != 0) {
    do {
      uVar3 = local_ac;
      iVar7 = *(int *)(*(int *)(param_1 + 0x24) + local_ac * 4);
      if (iVar7 == 0) goto LAB_0059c4c4;
      switch(local_ac) {
      case 1:
        iVar8 = -1;
        pcVar11 = s_MultiTexture_Dark_Map_00644f24;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____u_00643cb8,s_MultiTexture_Dark_Map_00644f24,uVar3);
        uVar12 = CONCAT44(&local_4c,*(undefined4 *)(param_2 + 0xc));
        local_4c = uVar5;
        break;
      case 2:
        iVar8 = -1;
        pcVar11 = s_MultiTexture_Detail_Map_00644f0c;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____u_00643cb8,s_MultiTexture_Detail_Map_00644f0c,uVar3);
        uVar12 = CONCAT44(&local_9c,*(undefined4 *)(param_2 + 0xc));
        local_9c = uVar5;
        break;
      case 3:
        iVar8 = -1;
        pcVar11 = s_MultiTexture_Gloss_Map_00644ef4;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____u_00643cb8,s_MultiTexture_Gloss_Map_00644ef4,uVar3);
        puVar9 = &local_6c;
        local_6c = uVar5;
        goto LAB_0059c230;
      case 4:
        iVar8 = -1;
        pcVar11 = s_MultiTexture_Glow_Map_00644edc;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____u_00643cb8,s_MultiTexture_Glow_Map_00644edc,uVar3);
        uVar12 = CONCAT44(&local_94,*(undefined4 *)(param_2 + 0xc));
        local_94 = uVar5;
        break;
      case 5:
        iVar8 = -1;
        pcVar11 = s_MultiTexture_Bump_Map_00644ec4;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____u_00643cb8,s_MultiTexture_Bump_Map_00644ec4,uVar3);
        local_54 = uVar5;
        FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_54);
        local_8c = *(float *)(iVar7 + 0x18);
        iVar8 = -1;
        pcVar11 = s_m_fLumaScale_00644eb4;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____g_00643a60,s_m_fLumaScale_00644eb4,(double)local_8c);
        local_64 = uVar5;
        FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_64);
        local_84 = *(float *)(iVar7 + 0x1c);
        iVar8 = -1;
        pcVar11 = s_m_fLumaOffset_00644ea4;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____g_00643a60,s_m_fLumaOffset_00644ea4,(double)local_84);
        local_44 = uVar5;
        FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_44);
        local_7c = *(float *)(iVar7 + 0x20);
        iVar8 = -1;
        pcVar11 = &DAT_00644e94;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____g_00643a60,&DAT_00644e94,(double)local_7c);
        local_5c = uVar5;
        FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_5c);
        local_a8 = *(float *)(iVar7 + 0x24);
        iVar8 = -1;
        pcVar11 = &DAT_00644e84;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____g_00643a60,&DAT_00644e84,(double)local_a8);
        local_a4 = uVar5;
        FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_a4);
        local_a0 = *(float *)(iVar7 + 0x28);
        iVar8 = -1;
        pcVar11 = s_m_fBumpMat10_00644e74;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____g_00643a60,s_m_fBumpMat10_00644e74,(double)local_a0);
        local_98 = uVar5;
        FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_98);
        local_90 = *(float *)(iVar7 + 0x2c);
        iVar8 = -1;
        pcVar11 = s_m_fBumpMat11_00644e64;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____g_00643a60,s_m_fBumpMat11_00644e64,(double)local_90);
        uVar12 = CONCAT44(&local_88,*(undefined4 *)(param_2 + 0xc));
        local_88 = uVar5;
        break;
      default:
        iVar8 = -1;
        pcVar11 = s_MultiTexture_Decal_Map_00644e4c;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar5 = thunk_FUN_00479a60();
        FUN_00553aaf(uVar5,s__s____u_00643cb8,s_MultiTexture_Decal_Map_00644e4c,uVar3);
        puVar9 = &local_80;
        local_80 = uVar5;
LAB_0059c230:
        uVar12 = CONCAT44(puVar9,*(undefined4 *)(param_2 + 0xc));
      }
      FUN_004593a0(uVar12);
      FUN_00553aaf(local_40);
      uVar5 = *(undefined4 *)(iVar7 + 4);
      uVar4 = 0xffffffff;
      pcVar11 = local_40;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = thunk_FUN_00479a60(~uVar4 + 0xf);
      FUN_00553aaf(uVar6,s__s____p_00643cd0,local_40,uVar5);
      local_78 = uVar6;
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_78);
      FUN_00553aaf(local_40);
      uVar5 = *(undefined4 *)(iVar7 + 8);
      uVar4 = 0xffffffff;
      pcVar11 = local_40;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = thunk_FUN_00479a60(~uVar4 + 0x13);
      switch(uVar5) {
      case 0:
        uVar12 = CONCAT44(local_40,s__s___CLAMP_S_CLAMP_T_00644bc0);
        break;
      case 1:
        uVar12 = CONCAT44(local_40,s__s___CLAMP_S_WRAP_T_00644bac);
        break;
      case 2:
        uVar12 = CONCAT44(local_40,s__s___WRAP_S_CLAMP_T_00644b98);
        break;
      case 3:
        uVar12 = CONCAT44(local_40,s__s___WRAP_S_WRAP_T_00644b84);
        break;
      default:
        goto switchD_0059c2cc_default;
      }
      FUN_00553aaf(uVar6,uVar12);
switchD_0059c2cc_default:
      local_70 = uVar6;
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_70);
      FUN_00553aaf(local_40);
      uVar5 = *(undefined4 *)(iVar7 + 0xc);
      uVar4 = 0xffffffff;
      pcVar11 = local_40;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = thunk_FUN_00479a60(~uVar4 + 0x1d);
      switch(uVar5) {
      case 0:
        uVar12 = CONCAT44(local_40,s__s___FILTER_NEAREST_00644c68);
        break;
      case 1:
        uVar12 = CONCAT44(local_40,s__s___FILTER_BILERP_00644c54);
        break;
      case 2:
        uVar12 = CONCAT44(local_40,s__s___FILTER_TRILERP_00644c40);
        break;
      case 3:
        uVar12 = CONCAT44(local_40,s__s___FILTER_NEAREST_MIPNEAREST_00644c20);
        break;
      case 4:
        uVar12 = CONCAT44(local_40,s__s___FILTER_NEAREST_MIPLERP_00644c04);
        break;
      case 5:
        uVar12 = CONCAT44(local_40,s__s___FILTER_BILERP_MIPNEAREST_00644be4);
        break;
      default:
        goto switchD_0059c353_default;
      }
      FUN_00553aaf(uVar6,uVar12);
switchD_0059c353_default:
      local_68 = uVar6;
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_68);
      FUN_00553aaf(local_40);
      uVar5 = *(undefined4 *)(iVar7 + 0x10);
      uVar4 = 0xffffffff;
      pcVar11 = local_40;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = thunk_FUN_00479a60(~uVar4 + 0xd);
      FUN_00553aaf(uVar6,s__s____u_00643cb8,local_40,uVar5);
      local_60 = uVar6;
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_60);
      sVar2 = *(short *)(iVar7 + 0x14);
      iVar8 = -1;
      pcVar11 = &DAT_00644b5c;
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar5 = thunk_FUN_00479a60();
      FUN_00553aaf(uVar5,s__s____hd_00644e08,&DAT_00644b5c,(int)sVar2);
      local_58 = uVar5;
      FUN_004593a0(*(undefined4 *)(param_2 + 0xc),&local_58);
      sVar2 = *(short *)(iVar7 + 0x16);
      iVar7 = -1;
      pcVar11 = &DAT_00644b54;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar5 = thunk_FUN_00479a60();
      FUN_00553aaf(uVar5,s__s____hd_00644e08,&DAT_00644b54,(int)sVar2);
      uVar4 = *(uint *)(param_2 + 0xc);
      local_50 = uVar5;
      if (*(uint *)(param_2 + 8) <= uVar4) {
        FUN_0045a120();
      }
      FUN_00459330(uVar4,&local_50);
      uVar4 = local_48;
LAB_0059c4c4:
      local_ac = local_ac + 1;
      param_1 = local_74;
    } while (local_ac < uVar4);
  }
  return;
}


