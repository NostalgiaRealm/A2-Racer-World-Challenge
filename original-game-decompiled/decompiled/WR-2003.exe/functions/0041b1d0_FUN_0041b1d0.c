
/* ==== FUN_0041b1d0 @ 0041b1d0 ==== 
 * signature: undefined FUN_0041b1d0(void)
 * body: 0041b1d0-0041b592
 */

undefined4 FUN_0041b1d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int local_8;
  undefined1 local_4 [4];
  
  piVar1 = param_3;
  iVar3 = __strcmpi((char *)(*param_3 + 6),s_MenuNif_0063b494);
  if ((iVar3 == 0) || (iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MenuIni_0063b48c), iVar3 == 0)) {
    uVar10 = param_1;
    FUN_00477e60(param_1,s_data_menu__0063b480,param_2);
    return uVar10;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_Tracks_00639c00);
  if (iVar3 != 0) {
    iVar3 = __strcmpi((char *)(*piVar1 + 6),s_TextLanguage_0063b454);
    if (iVar3 == 0) {
      puVar6 = &param_3;
      thunk_FUN_004825b0(puVar6);
      FUN_0050ec30(puVar6);
      uVar10 = param_1;
      puVar6 = &param_2;
      puVar7 = &DAT_0063b474;
      uVar4 = param_1;
      uVar8 = param_2;
      FUN_00477e60(&param_1,s_data_text__0063b448,&param_3,puVar6,&DAT_0063b474,param_1,param_2);
      FUN_00477a70(puVar6,puVar7);
      FUN_004779e0(uVar4,uVar8);
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
      return uVar10;
    }
    iVar3 = __strcmpi((char *)(*piVar1 + 6),s_SoundLanguage_00639ac8);
    uVar10 = param_1;
    if (iVar3 != 0) {
      FUN_00482450(param_1,param_2,piVar1);
      return uVar10;
    }
    FUN_00477f20();
    iVar3 = thunk_FUN_004825b0();
    if (*(int *)(iVar3 + 0x1114) == 0) {
      puVar9 = local_4;
      uVar10 = 1;
      thunk_FUN_004825b0(puVar9,1);
      uVar10 = FUN_0050ebe0(puVar9,uVar10);
      FUN_004780e0(uVar10);
    }
    else {
      puVar9 = local_4;
      thunk_FUN_004825b0(puVar9);
      uVar10 = FUN_0050ec30(puVar9);
      FUN_004780e0(uVar10);
    }
    FUN_004780a0();
    uVar10 = param_1;
    puVar6 = &param_2;
    puVar7 = &DAT_0063b474;
    uVar4 = param_1;
    uVar8 = param_2;
    FUN_00477e60(&param_1,s_data_sound__0063b43c,&param_3,puVar6,&DAT_0063b474,param_1,param_2);
    FUN_00477a70(puVar6,puVar7);
    FUN_004779e0(uVar4,uVar8);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    return uVar10;
  }
  FUN_00477f50(&DAT_006633a4);
  FUN_00477f50(&DAT_0063b478);
  uVar10 = param_2;
  iVar3 = FUN_00477730(&local_8,0);
  FUN_004780a0();
  if (-1 < iVar3) {
    uVar4 = FUN_00478020(uVar10,0,iVar3);
    FUN_004780e0(uVar4);
    FUN_004780a0();
  }
  FUN_00477f50(&DAT_0063a698);
  iVar3 = FUN_00477730(&param_2,0);
  FUN_004780a0();
  if (-1 < iVar3) {
    uVar4 = FUN_00478020(uVar10,0,iVar3);
    FUN_004780e0(uVar4);
    FUN_004780a0();
  }
  uVar5 = 0;
  iVar3 = FUN_00554760();
  if (*(short *)(iVar3 + 4) != 0) {
    do {
      FUN_005550e0(&local_8,uVar5);
      if (local_8 != 0) {
        FUN_00401e50();
      }
      cVar2 = FUN_00509a30(&param_3);
      if (cVar2 != '\0') {
        FUN_005550e0(local_4,uVar5);
        FUN_0041bad0();
        uVar4 = FUN_00554760();
        FUN_00478090(uVar4);
        goto LAB_0041b361;
      }
      uVar5 = uVar5 + 1;
      iVar3 = FUN_00554760();
    } while (uVar5 < *(ushort *)(iVar3 + 4));
  }
  FUN_00477f50(&DAT_006633a4);
LAB_0041b361:
  FUN_004780e0(&param_2);
  FUN_004780a0();
  uVar4 = param_1;
  puVar6 = &param_2;
  puVar7 = &DAT_0063b474;
  uVar8 = param_1;
  FUN_00477e60(&param_1,s_data_tracks__0063b464,&param_3,puVar6,&DAT_0063b474,param_1,uVar10);
  FUN_00477a70(puVar6,puVar7);
  FUN_004779e0(uVar8,uVar10);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return uVar4;
}


