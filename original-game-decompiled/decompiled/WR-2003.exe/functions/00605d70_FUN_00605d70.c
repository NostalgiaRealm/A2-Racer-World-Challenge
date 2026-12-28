
/* ==== FUN_00605d70 @ 00605d70 ==== 
 * signature: undefined FUN_00605d70(void)
 * body: 00605d70-006061ab
 */

uint __thiscall
FUN_00605d70(undefined4 *param_1,char *param_2,char *param_3,int *param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = 0xffffffff;
  param_1[1] = *param_1;
  param_1[2] = 0;
  pcVar7 = param_2;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar9 = 0xffffffff;
  pcVar7 = param_3;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  bVar3 = false;
  bVar4 = false;
LAB_00605dad:
  do {
    while( true ) {
      while( true ) {
        cVar1 = *(char *)param_1[1];
        if (((cVar1 != '\r') && (cVar1 != '\t')) && (cVar1 != ' ')) break;
        param_1[1] = (char *)param_1[1] + 1;
      }
      cVar1 = *(char *)param_1[1];
      if (cVar1 != '[') break;
      pcVar5 = (char *)param_1[1] + 1;
      param_1[1] = pcVar5;
      bVar4 = true;
      if (bVar3) goto LAB_006061a0;
      while (((cVar1 = *pcVar5, cVar1 == '\r' || (cVar1 == '\t')) || (cVar1 == ' '))) {
        pcVar5 = pcVar5 + 1;
        param_1[1] = pcVar5;
      }
      pcVar7 = (char *)param_1[1];
      cVar1 = *pcVar7;
      while (cVar1 != '\0') {
        cVar1 = *(char *)param_1[1];
        if ((cVar1 == ']') || (cVar1 == '\n')) break;
        pcVar5 = (char *)param_1[1] + 1;
        param_1[1] = pcVar5;
        cVar1 = *pcVar5;
      }
      pcVar5 = (char *)param_1[1];
      for (iVar6 = (int)pcVar5 - (int)pcVar7;
          (0 < iVar6 &&
          (((cVar1 = pcVar7[iVar6 + -1], cVar1 == '\r' || (cVar1 == '\t')) || (cVar1 == ' '))));
          iVar6 = iVar6 + -1) {
      }
      if (iVar6 == 0) {
        FUN_004774b0(&param_2,s_Syntax_error_in_INI_UserData___s_00662d48,
                     s_Empty_section_name_00662dbc);
        param_1[2] = param_1[2] + 1;
        DAT_00668c80 = DAT_00668c80 + 1;
        uVar8 = FUN_004780a0();
        return uVar8 & 0xffffff00;
      }
      if (*pcVar5 != ']') {
        FUN_004774b0(&param_2,s_Syntax_error_in_INI_UserData___s_00662d48,
                     s_Missing_closing_____00662da8);
        param_1[2] = param_1[2] + 1;
        DAT_00668c80 = DAT_00668c80 + 1;
        uVar8 = FUN_004780a0();
        return uVar8 & 0xffffff00;
      }
      param_1[1] = pcVar5 + 1;
      if ((iVar6 == ~uVar8 - 1) &&
         (iVar6 = FUN_0047c8f0(pcVar7,iVar6,param_2,~uVar8 - 1,0), iVar6 == 0)) {
        bVar3 = true;
      }
      while( true ) {
        cVar1 = *(char *)param_1[1];
        if (((cVar1 != '\r') && (cVar1 != '\t')) && (cVar1 != ' ')) break;
        param_1[1] = (char *)param_1[1] + 1;
      }
      cVar1 = *(char *)param_1[1];
      while (cVar1 == '\n') {
        iVar6 = param_1[1];
        param_1[1] = (char *)(iVar6 + 1);
        cVar1 = *(char *)(iVar6 + 1);
      }
    }
    iVar6 = FUN_0055a1d3(cVar1);
    if (iVar6 != 0) {
      if (!bVar4) {
        FUN_004774b0(&param_2,s_Syntax_error_in_INI_UserData___s_00662d48,
                     s_Setting_without_section_00662d90);
        param_1[2] = param_1[2] + 1;
        DAT_00668c80 = DAT_00668c80 + 1;
        uVar8 = FUN_004780a0();
        return uVar8 & 0xffffff00;
      }
      pcVar7 = (char *)param_1[1];
      cVar1 = *pcVar7;
      while (cVar1 != '\0') {
        cVar1 = *(char *)param_1[1];
        if ((cVar1 == '=') || (cVar1 == '\n')) break;
        pcVar5 = (char *)param_1[1] + 1;
        param_1[1] = pcVar5;
        cVar1 = *pcVar5;
      }
      pcVar5 = (char *)param_1[1];
      iVar6 = (int)pcVar5 - (int)pcVar7;
      if (*pcVar5 != '=') {
        FUN_004774b0(&param_2,s_Syntax_error_in_INI_UserData___s_00662d48,s_Missing_____00662d84);
        param_1[2] = param_1[2] + 1;
        DAT_00668c80 = DAT_00668c80 + 1;
        uVar8 = FUN_004780a0();
        return uVar8 & 0xffffff00;
      }
      pcVar5 = pcVar5 + 1;
      param_1[1] = pcVar5;
      if (bVar3) {
        for (; (0 < iVar6 &&
               (((cVar1 = pcVar7[iVar6 + -1], cVar1 == '\r' || (cVar1 == '\t')) || (cVar1 == ' '))))
            ; iVar6 = iVar6 + -1) {
        }
        if ((iVar6 == ~uVar9 - 1) &&
           (iVar6 = FUN_0047c8f0(pcVar7,iVar6,param_3,~uVar9 - 1,0), iVar6 == 0)) break;
        cVar1 = *(char *)param_1[1];
        while ((cVar1 != '\0' && (*(char *)param_1[1] != '\n'))) {
          pcVar7 = (char *)param_1[1] + 1;
          param_1[1] = pcVar7;
          cVar1 = *pcVar7;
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
        iVar6 = param_1[1];
        param_1[1] = (char *)(iVar6 + 1);
        cVar1 = *(char *)(iVar6 + 1);
      }
      goto LAB_00605dad;
    }
    pcVar7 = (char *)param_1[1];
    cVar1 = *pcVar7;
    while (cVar1 == '\n') {
      iVar6 = param_1[1];
      param_1[1] = (char *)(iVar6 + 1);
      cVar1 = *(char *)(iVar6 + 1);
    }
    pcVar5 = (char *)param_1[1];
    if (pcVar5 == pcVar7) {
      if (*pcVar5 != '/') {
        if (*(char *)param_1[1] != '\0') {
          FUN_004774b0(&param_2,s_Syntax_error_in_INI_UserData___s_00662d48,
                       s_Unexpected_character_00662d6c);
          param_1[2] = param_1[2] + 1;
          DAT_00668c80 = DAT_00668c80 + 1;
          pcVar5 = (char *)FUN_004780a0();
        }
LAB_006061a0:
        return (uint)pcVar5 & 0xffffff00;
      }
      pcVar5 = pcVar5 + 1;
      param_1[1] = pcVar5;
      cVar1 = *pcVar5;
      while ((cVar1 != '\0' && (cVar1 != '\n'))) {
        pcVar5 = pcVar5 + 1;
        param_1[1] = pcVar5;
        cVar1 = *pcVar5;
      }
      cVar1 = *(char *)param_1[1];
      while (cVar1 == '\n') {
        iVar6 = param_1[1];
        param_1[1] = (char *)(iVar6 + 1);
        cVar1 = *(char *)(iVar6 + 1);
      }
    }
  } while( true );
  while( true ) {
    cVar1 = *(char *)param_1[1];
    pcVar7 = (char *)0x0;
    if ((cVar1 != '\r') && ((cVar1 != '\t' && (cVar1 != ' ')))) break;
    param_1[1] = (char *)param_1[1] + 1;
  }
  *param_4 = param_1[1];
  cVar1 = *(char *)param_1[1];
  while ((cVar1 != '\0' && (pcVar7 = (char *)param_1[1], *pcVar7 != '\n'))) {
    pcVar7 = pcVar7 + 1;
    param_1[1] = pcVar7;
    cVar1 = *pcVar7;
  }
  iVar6 = param_1[1];
  iVar2 = *param_4;
  *param_5 = iVar6 - iVar2;
  pcVar5 = (char *)(iVar6 - iVar2);
  while (0 < (int)pcVar5) {
    cVar1 = *(char *)(*param_5 + -1 + *param_4);
    pcVar7 = (char *)CONCAT31((int3)((uint)*param_4 >> 8),cVar1);
    if (((cVar1 != '\r') && (cVar1 != '\t')) && (cVar1 != ' ')) break;
    pcVar7 = (char *)(*param_5 + -1);
    *param_5 = (int)pcVar7;
    pcVar5 = pcVar7;
  }
  return CONCAT31((int3)((uint)pcVar7 >> 8),1);
}


