
/* ==== FUN_0041acd0 @ 0041acd0 ==== 
 * signature: undefined FUN_0041acd0(void)
 * body: 0041acd0-0041b042
 */

undefined4 FUN_0041acd0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int local_8;
  undefined1 local_4 [4];
  
  piVar1 = param_3;
  iVar3 = __strcmpi((char *)(*param_3 + 6),s_MenuNif_0062d3a4);
  if ((iVar3 == 0) || (iVar3 = __strcmpi((char *)(*piVar1 + 6),s_MenuIni_0062d39c), iVar3 == 0)) {
    uVar5 = param_1;
    FUN_00475c40(param_1,s_data_menu__0062d390,param_2);
    return uVar5;
  }
  iVar3 = __strcmpi((char *)(*piVar1 + 6),s_Tracks_0062bba0);
  if (iVar3 != 0) {
    iVar3 = __strcmpi((char *)(*piVar1 + 6),s_TextLanguage_0062d364);
    if (iVar3 == 0) {
      thunk_FUN_00480530();
      FUN_00509ff0(&param_3);
      pcVar8 = s_data_text__0062d358;
    }
    else {
      iVar3 = __strcmpi((char *)(*piVar1 + 6),s_SoundLanguage_0062ba68);
      uVar5 = param_1;
      if (iVar3 != 0) {
        FUN_004803d0(param_1,param_2,piVar1);
        return uVar5;
      }
      FUN_00475cf0();
      iVar3 = thunk_FUN_00480530();
      if (*(int *)(iVar3 + 0xff4) == 0) {
        thunk_FUN_00480530();
        uVar5 = FUN_00509fa0(local_4,1);
      }
      else {
        thunk_FUN_00480530();
        uVar5 = FUN_00509ff0(local_4);
      }
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      pcVar8 = s_data_sound__0062d34c;
    }
    uVar5 = param_1;
    puVar7 = &param_2;
    puVar9 = &DAT_0062d384;
    uVar4 = param_1;
    uVar10 = param_2;
    FUN_00475c40(&param_1,pcVar8,&param_3,puVar7,&DAT_0062d384,param_1,param_2);
    FUN_004758b0(puVar7,puVar9);
    FUN_00475820(uVar4,uVar10);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    return uVar5;
  }
  FUN_00475d20(&DAT_00654ebc);
  FUN_00475d20(&DAT_0062d388);
  uVar5 = param_2;
  iVar3 = FUN_00475590(&local_8,0);
  FUN_00475e70();
  if (-1 < iVar3) {
    uVar4 = FUN_00475df0(uVar5,0,iVar3);
    FUN_00475eb0(uVar4);
    FUN_00475e70();
  }
  FUN_00475d20(&DAT_0062c5fc);
  iVar3 = FUN_00475590(&param_2,0);
  FUN_00475e70();
  if (-1 < iVar3) {
    uVar4 = FUN_00475df0(uVar5,0,iVar3);
    FUN_00475eb0(uVar4);
    FUN_00475e70();
  }
  uVar6 = 0;
  iVar3 = FUN_0054ee30();
  if (*(short *)(iVar3 + 4) != 0) {
    do {
      FUN_0054f750(&local_8,uVar6);
      if (local_8 != 0) {
        FUN_00401e10();
      }
      cVar2 = FUN_00504f40(&param_3);
      if (cVar2 != '\0') {
        FUN_0054f750(local_4,uVar6);
        FUN_0041b5d0();
        uVar4 = FUN_0054ee30();
        FUN_00475e60(uVar4);
        goto LAB_0041ae61;
      }
      uVar6 = uVar6 + 1;
      iVar3 = FUN_0054ee30();
    } while (uVar6 < *(ushort *)(iVar3 + 4));
  }
  FUN_00475d20(&DAT_00654ebc);
LAB_0041ae61:
  FUN_00475eb0(&param_2);
  FUN_00475e70();
  uVar4 = param_1;
  puVar7 = &param_2;
  puVar9 = &DAT_0062d384;
  uVar10 = param_1;
  FUN_00475c40(&param_1,s_data_tracks__0062d374,&param_3,puVar7,&DAT_0062d384,param_1,uVar5);
  FUN_004758b0(puVar7,puVar9);
  FUN_00475820(uVar10,uVar5);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return uVar4;
}


