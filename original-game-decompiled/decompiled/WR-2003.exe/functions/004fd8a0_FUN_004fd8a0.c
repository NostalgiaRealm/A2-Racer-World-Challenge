
/* ==== FUN_004fd8a0 @ 004fd8a0 ==== 
 * signature: undefined FUN_004fd8a0(void)
 * body: 004fd8a0-004fdbbc
 */

undefined4 __thiscall FUN_004fd8a0(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 local_288;
  undefined4 local_284;
  int local_280;
  char local_27c [28];
  undefined1 local_260 [64];
  undefined1 local_220 [32];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  if (*param_1 != 0) {
    _strncpy((char *)(param_1 + 3),s_Another_image_is_opened__006487dc,0x100);
    return 0xfffffffd;
  }
  FUN_004fe150(param_2,local_260,local_100,local_200,local_220);
  piVar3 = param_1 + 0x43;
  FUN_005595ff(piVar3,s__s_s_s_IMG_006487d0,local_260,local_100,local_200);
  FUN_005595ff(param_1 + 0x83,s__s_s_s_IDX_006487c4,local_260,local_100,local_200);
  iVar2 = FUN_004fe110(piVar3);
  if (iVar2 < 0) goto LAB_004fd998;
  param_1[0xc5] = param_3;
  if (param_3 == 0) {
    uVar9 = 0;
LAB_004fd97f:
    iVar2 = FUN_004fe2b0(piVar3,uVar9);
    param_1[0xc4] = iVar2;
  }
  else {
    if (param_3 == 1) {
      uVar9 = 1;
      goto LAB_004fd97f;
    }
    if (param_3 == 2) {
      uVar9 = 2;
      goto LAB_004fd97f;
    }
  }
  iVar2 = param_1[0xc4];
  if (-1 < iVar2) {
    local_280 = 0x113;
    pcVar8 = local_27c;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pcVar8 = pcVar8 + 4;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Davilex_Games_BV_006487b0;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = local_27c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    FUN_004fe340(&local_280,4,1,iVar2);
    FUN_004fe340(local_27c,1,0x1c,iVar2);
    if ((local_280 != 0x101) && (local_280 != 0x113)) {
      FUN_004fe360(param_1[0xc4]);
      _strncpy((char *)(param_1 + 3),s_Image_file_has_incorrect_version_00648864,0x100);
      return 0xfffffffb;
    }
    param_1[0xc6] = local_280;
    iVar2 = FUN_004fe2b0(param_1 + 0x83,0);
    if (iVar2 < 0) {
      _strncpy((char *)(param_1 + 3),s_Could_not_open_index_file__00648848,0x100);
      return 0xfffffff9;
    }
    FUN_004fe340(&local_280,4,1,iVar2);
    FUN_004fe340(local_27c,1,0x1c,iVar2);
    if (((local_280 == 0x101) || (local_280 == 0x113)) &&
       (iVar4 = param_1[0xc6], local_280 == iVar4)) {
      if (iVar4 == 0x101) {
        FUN_004fe340(&local_284,1,4,iVar2);
        local_288 = local_284;
      }
      else if (iVar4 == 0x113) {
        FUN_004fe340(&local_288,1,2,iVar2);
      }
      if ((short)local_288 == 0) {
        iVar4 = FUN_00423d90(0x20);
        if (iVar4 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_004fe590(param_1);
        }
        *param_1 = (int)piVar3;
        (**(code **)(*piVar3 + 0xc))(iVar2);
        FUN_004fe360(iVar2);
        return 0;
      }
      FUN_004fe360(param_1[0xc4]);
      FUN_004fe360(iVar2);
      pcVar8 = s_Index_file_should_start_with_roo_0064881c;
    }
    else {
      FUN_004fe360(param_1[0xc4]);
      FUN_004fe360(iVar2);
      pcVar8 = s_Index_file_has_incorrect_version_006487f8;
    }
    _strncpy((char *)(param_1 + 3),pcVar8,0x100);
    return 0xfffffff8;
  }
LAB_004fd998:
  _strncpy((char *)(param_1 + 3),s_Could_not_open_image_file__00648888,0x100);
  return 0xfffffffe;
}


