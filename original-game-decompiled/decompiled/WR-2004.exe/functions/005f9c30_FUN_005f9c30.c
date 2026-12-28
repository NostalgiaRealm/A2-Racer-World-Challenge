
/* ==== FUN_005f9c30 @ 005f9c30 ==== 
 * signature: undefined FUN_005f9c30(void)
 * body: 005f9c30-005f9faa
 */

uint __thiscall
FUN_005f9c30(undefined4 *param_1,char *param_2,char *param_3,int *param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar7 = 0xffffffff;
  param_1[1] = *param_1;
  param_1[2] = 0;
  pcVar6 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar8 = 0xffffffff;
  pcVar6 = param_3;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  bVar3 = false;
  bVar4 = false;
LAB_005f9c70:
  do {
    while( true ) {
      cVar1 = *(char *)param_1[1];
      if (((cVar1 != '\r') && (cVar1 != '\t')) && (cVar1 != ' ')) break;
      param_1[1] = (char *)param_1[1] + 1;
    }
    cVar1 = *(char *)param_1[1];
    if (cVar1 == '[') {
      pcVar5 = (char *)param_1[1] + 1;
      param_1[1] = pcVar5;
      bVar4 = true;
      if (bVar3) goto LAB_005f9f9f;
      while (((cVar1 = *pcVar5, cVar1 == '\r' || (cVar1 == '\t')) || (cVar1 == ' '))) {
        pcVar5 = pcVar5 + 1;
        param_1[1] = pcVar5;
      }
      cVar1 = *pcVar5;
      pcVar6 = pcVar5;
      while (((cVar1 != '\0' && (cVar1 != ']')) && (cVar1 != '\n'))) {
        pcVar6 = pcVar6 + 1;
        param_1[1] = pcVar6;
        cVar1 = *pcVar6;
      }
      for (iVar9 = (int)pcVar6 - (int)pcVar5;
          (0 < iVar9 &&
          (((cVar1 = pcVar5[iVar9 + -1], cVar1 == '\r' || (cVar1 == '\t')) || (cVar1 == ' '))));
          iVar9 = iVar9 + -1) {
      }
      if (iVar9 == 0) {
        pcVar6 = s_Empty_section_name_006548fc;
      }
      else {
        if (*pcVar6 == ']') {
          param_1[1] = pcVar6 + 1;
          if ((iVar9 == ~uVar7 - 1) &&
             (iVar9 = FUN_0047a950(pcVar5,iVar9,param_2,~uVar7 - 1,0), iVar9 == 0)) {
            bVar3 = true;
          }
          while( true ) {
            cVar1 = *(char *)param_1[1];
            if (((cVar1 != '\r') && (cVar1 != '\t')) && (cVar1 != ' ')) break;
            param_1[1] = (char *)param_1[1] + 1;
          }
          cVar1 = *(char *)param_1[1];
          while (cVar1 == '\n') {
            iVar9 = param_1[1];
            param_1[1] = (char *)(iVar9 + 1);
            cVar1 = *(char *)(iVar9 + 1);
          }
          goto LAB_005f9c70;
        }
        pcVar6 = s_Missing_closing_____006548e8;
      }
LAB_005f9f7c:
      FUN_00475330(&param_2,s_Syntax_error_in_INI_UserData___s_00654888,pcVar6);
      param_1[2] = param_1[2] + 1;
      DAT_0065a5c8 = DAT_0065a5c8 + 1;
      pcVar5 = (char *)FUN_00475e70();
LAB_005f9f9f:
      return (uint)pcVar5 & 0xffffff00;
    }
    iVar9 = FUN_00554683(cVar1);
    if (iVar9 == 0) {
      pcVar6 = (char *)param_1[1];
      cVar1 = *pcVar6;
      while (cVar1 == '\n') {
        iVar9 = param_1[1];
        param_1[1] = (char *)(iVar9 + 1);
        cVar1 = *(char *)(iVar9 + 1);
      }
      pcVar5 = (char *)param_1[1];
      if (pcVar5 == pcVar6) {
        if (*pcVar5 != '/') {
          if (*(char *)param_1[1] == '\0') goto LAB_005f9f9f;
          pcVar6 = s_Unexpected_character_006548ac;
          goto LAB_005f9f7c;
        }
        pcVar5 = pcVar5 + 1;
        param_1[1] = pcVar5;
        cVar1 = *pcVar5;
        while ((cVar1 != '\0' && (cVar1 != '\n'))) {
          pcVar5 = pcVar5 + 1;
          param_1[1] = pcVar5;
          cVar1 = *pcVar5;
        }
        cVar1 = *pcVar5;
        while (cVar1 == '\n') {
          pcVar5 = pcVar5 + 1;
          param_1[1] = pcVar5;
          cVar1 = *pcVar5;
        }
      }
      goto LAB_005f9c70;
    }
    if (!bVar4) {
      pcVar6 = s_Setting_without_section_006548d0;
      goto LAB_005f9f7c;
    }
    pcVar6 = (char *)param_1[1];
    cVar1 = *pcVar6;
    while (cVar1 != '\0') {
      cVar1 = *(char *)param_1[1];
      if ((cVar1 == '=') || (cVar1 == '\n')) break;
      pcVar5 = (char *)param_1[1] + 1;
      param_1[1] = pcVar5;
      cVar1 = *pcVar5;
    }
    pcVar5 = (char *)param_1[1];
    iVar9 = (int)pcVar5 - (int)pcVar6;
    if (*pcVar5 != '=') {
      pcVar6 = s_Missing_____006548c4;
      goto LAB_005f9f7c;
    }
    pcVar5 = pcVar5 + 1;
    param_1[1] = pcVar5;
    if (bVar3) {
      for (; (0 < iVar9 &&
             (((cVar1 = pcVar6[iVar9 + -1], cVar1 == '\r' || (cVar1 == '\t')) || (cVar1 == ' '))));
          iVar9 = iVar9 + -1) {
      }
      if ((iVar9 == ~uVar8 - 1) &&
         (iVar9 = FUN_0047a950(pcVar6,iVar9,param_3,~uVar8 - 1,0), iVar9 == 0)) break;
      cVar1 = *(char *)param_1[1];
      while ((cVar1 != '\0' && (*(char *)param_1[1] != '\n'))) {
        pcVar6 = (char *)param_1[1] + 1;
        param_1[1] = pcVar6;
        cVar1 = *pcVar6;
      }
    }
    else {
      cVar1 = *pcVar5;
      while ((cVar1 != '\0' && (cVar1 != '\n'))) {
        pcVar5 = pcVar5 + 1;
        param_1[1] = pcVar5;
        cVar1 = *pcVar5;
      }
    }
    cVar1 = *(char *)param_1[1];
    while (cVar1 == '\n') {
      iVar9 = param_1[1];
      param_1[1] = (char *)(iVar9 + 1);
      cVar1 = *(char *)(iVar9 + 1);
    }
  } while( true );
  while( true ) {
    cVar1 = *(char *)param_1[1];
    if ((cVar1 != '\r') && ((cVar1 != '\t' && (cVar1 != ' ')))) break;
    param_1[1] = (char *)param_1[1] + 1;
  }
  pcVar6 = (char *)param_1[1];
  *param_4 = (int)pcVar6;
  cVar1 = *(char *)param_1[1];
  while ((cVar1 != '\0' && (pcVar6 = (char *)param_1[1], *pcVar6 != '\n'))) {
    pcVar6 = pcVar6 + 1;
    param_1[1] = pcVar6;
    cVar1 = *pcVar6;
  }
  iVar9 = param_1[1];
  iVar2 = *param_4;
  *param_5 = iVar9 - iVar2;
  pcVar5 = (char *)(iVar9 - iVar2);
  while (0 < (int)pcVar5) {
    cVar1 = *(char *)(*param_5 + -1 + *param_4);
    pcVar6 = (char *)CONCAT31((int3)((uint)*param_4 >> 8),cVar1);
    if (((cVar1 != '\r') && (cVar1 != '\t')) && (cVar1 != ' ')) break;
    pcVar6 = (char *)(*param_5 + -1);
    *param_5 = (int)pcVar6;
    pcVar5 = pcVar6;
  }
  return CONCAT31((int3)((uint)pcVar6 >> 8),1);
}


