
/* ==== FUN_005a2ee0 @ 005a2ee0 ==== 
 * signature: undefined FUN_005a2ee0(void)
 * body: 005a2ee0-005a35a5
 */

void __thiscall FUN_005a2ee0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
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
  FUN_0058fe60();
  local_ac = FUN_005b37b0();
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_ac);
  pcVar10 = DAT_00666aa0;
  iVar6 = -1;
  pcVar9 = DAT_00666aa0;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90();
  FUN_005595ff(uVar3,s______s_____00651ec0,pcVar10);
  local_ac = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_ac);
  uVar3 = *(uint *)(param_1 + 0x2c);
  local_ac = 0;
  local_48 = uVar3;
  if (uVar3 != 0) {
    do {
      uVar2 = local_ac;
      iVar6 = *(int *)(*(int *)(param_1 + 0x24) + local_ac * 4);
      if (iVar6 == 0) goto LAB_005a358c;
      switch(local_ac) {
      case 1:
        iVar7 = -1;
        pcVar10 = s_MultiTexture_Dark_Map_006535b0;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____u_006522d4,s_MultiTexture_Dark_Map_006535b0);
        uVar11 = CONCAT44(&local_4c,*(undefined4 *)(param_2 + 0xc));
        local_4c = uVar4;
        break;
      case 2:
        iVar7 = -1;
        pcVar10 = s_MultiTexture_Detail_Map_00653598;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____u_006522d4,s_MultiTexture_Detail_Map_00653598);
        uVar11 = CONCAT44(&local_9c,*(undefined4 *)(param_2 + 0xc));
        local_9c = uVar4;
        break;
      case 3:
        iVar7 = -1;
        pcVar10 = s_MultiTexture_Gloss_Map_00653580;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____u_006522d4,s_MultiTexture_Gloss_Map_00653580);
        puVar8 = &local_6c;
        local_6c = uVar4;
        goto LAB_005a32f4;
      case 4:
        iVar7 = -1;
        pcVar10 = s_MultiTexture_Glow_Map_00653568;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____u_006522d4,s_MultiTexture_Glow_Map_00653568);
        uVar11 = CONCAT44(&local_94,*(undefined4 *)(param_2 + 0xc));
        local_94 = uVar4;
        break;
      case 5:
        iVar7 = -1;
        pcVar10 = s_MultiTexture_Bump_Map_00653550;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____u_006522d4,s_MultiTexture_Bump_Map_00653550,uVar2);
        local_54 = uVar4;
        FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_54);
        local_8c = *(float *)(iVar6 + 0x18);
        iVar7 = -1;
        pcVar10 = s_m_fLumaScale_00653540;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____g_00652078,s_m_fLumaScale_00653540,(double)local_8c);
        local_64 = uVar4;
        FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_64);
        local_84 = *(float *)(iVar6 + 0x1c);
        iVar7 = -1;
        pcVar10 = s_m_fLumaOffset_00653530;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____g_00652078,s_m_fLumaOffset_00653530,(double)local_84);
        local_44 = uVar4;
        FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_44);
        local_7c = *(float *)(iVar6 + 0x20);
        iVar7 = -1;
        pcVar10 = &DAT_00653520;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____g_00652078,&DAT_00653520,(double)local_7c);
        local_5c = uVar4;
        FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_5c);
        local_a8 = *(float *)(iVar6 + 0x24);
        iVar7 = -1;
        pcVar10 = &DAT_00653510;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____g_00652078,&DAT_00653510,(double)local_a8);
        local_a4 = uVar4;
        FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_a4);
        local_a0 = *(float *)(iVar6 + 0x28);
        iVar7 = -1;
        pcVar10 = s_m_fBumpMat10_00653500;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____g_00652078,s_m_fBumpMat10_00653500,(double)local_a0);
        local_98 = uVar4;
        FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_98);
        local_90 = *(float *)(iVar6 + 0x2c);
        iVar7 = -1;
        pcVar10 = s_m_fBumpMat11_006534f0;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____g_00652078,s_m_fBumpMat11_006534f0,(double)local_90);
        uVar11 = CONCAT44(&local_88,*(undefined4 *)(param_2 + 0xc));
        local_88 = uVar4;
        break;
      default:
        iVar7 = -1;
        pcVar10 = s_MultiTexture_Decal_Map_006534d8;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar4 = FUN_00423d90();
        FUN_005595ff(uVar4,s__s____u_006522d4,s_MultiTexture_Decal_Map_006534d8,uVar2);
        puVar8 = &local_80;
        local_80 = uVar4;
LAB_005a32f4:
        uVar11 = CONCAT44(puVar8,*(undefined4 *)(param_2 + 0xc));
      }
      FUN_0045bad0(uVar11);
      FUN_005595ff(local_40);
      uVar3 = 0xffffffff;
      pcVar10 = local_40;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_00423d90(~uVar3 + 0xf);
      FUN_005595ff(uVar4,s__s____p_006522ec,local_40);
      local_78 = uVar4;
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_78);
      FUN_005595ff(local_40);
      uVar4 = *(undefined4 *)(iVar6 + 8);
      uVar3 = 0xffffffff;
      pcVar10 = local_40;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar5 = FUN_00423d90(~uVar3 + 0x13);
      switch(uVar4) {
      case 0:
        uVar11 = CONCAT44(local_40,s__s___CLAMP_S_CLAMP_T_00653244);
        break;
      case 1:
        uVar11 = CONCAT44(local_40,s__s___CLAMP_S_WRAP_T_00653230);
        break;
      case 2:
        uVar11 = CONCAT44(local_40,s__s___WRAP_S_CLAMP_T_0065321c);
        break;
      case 3:
        uVar11 = CONCAT44(local_40,s__s___WRAP_S_WRAP_T_00653208);
        break;
      default:
        goto switchD_005a3390_default;
      }
      FUN_005595ff(uVar5,uVar11);
switchD_005a3390_default:
      local_70 = uVar5;
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_70);
      FUN_005595ff(local_40);
      uVar4 = *(undefined4 *)(iVar6 + 0xc);
      uVar3 = 0xffffffff;
      pcVar10 = local_40;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar5 = FUN_00423d90(~uVar3 + 0x1d);
      switch(uVar4) {
      case 0:
        uVar11 = CONCAT44(local_40,s__s___FILTER_NEAREST_006532ec);
        break;
      case 1:
        uVar11 = CONCAT44(local_40,s__s___FILTER_BILERP_006532d8);
        break;
      case 2:
        uVar11 = CONCAT44(local_40,s__s___FILTER_TRILERP_006532c4);
        break;
      case 3:
        uVar11 = CONCAT44(local_40,s__s___FILTER_NEAREST_MIPNEAREST_006532a4);
        break;
      case 4:
        uVar11 = CONCAT44(local_40,s__s___FILTER_NEAREST_MIPLERP_00653288);
        break;
      case 5:
        uVar11 = CONCAT44(local_40,s__s___FILTER_BILERP_MIPNEAREST_00653268);
        break;
      default:
        goto switchD_005a3417_default;
      }
      FUN_005595ff(uVar5,uVar11);
switchD_005a3417_default:
      local_68 = uVar5;
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_68);
      FUN_005595ff(local_40);
      uVar3 = 0xffffffff;
      pcVar10 = local_40;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_00423d90(~uVar3 + 0xd);
      FUN_005595ff(uVar4,s__s____u_006522d4,local_40);
      local_60 = uVar4;
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_60);
      iVar6 = -1;
      pcVar10 = &DAT_006531e0;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_00423d90();
      FUN_005595ff(uVar4,s__s____hd_00653494,&DAT_006531e0);
      local_58 = uVar4;
      FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_58);
      iVar6 = -1;
      pcVar10 = &DAT_006531d8;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_00423d90();
      FUN_005595ff(uVar4,s__s____hd_00653494,&DAT_006531d8);
      uVar3 = *(uint *)(param_2 + 0xc);
      local_50 = uVar4;
      if (*(uint *)(param_2 + 8) <= uVar3) {
        FUN_0045bbd0();
      }
      FUN_0045ba20(uVar3,&local_50);
      uVar3 = local_48;
LAB_005a358c:
      local_ac = local_ac + 1;
      param_1 = local_74;
    } while (local_ac < uVar3);
  }
  return;
}


