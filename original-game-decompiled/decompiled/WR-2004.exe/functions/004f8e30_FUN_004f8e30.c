
/* ==== FUN_004f8e30 @ 004f8e30 ==== 
 * signature: undefined FUN_004f8e30(void)
 * body: 004f8e30-004f9128
 */

undefined4 __thiscall FUN_004f8e30(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 local_288;
  undefined4 local_284;
  int local_280;
  char local_27c [28];
  undefined1 local_260 [64];
  undefined1 local_220 [32];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  if (*param_1 != 0) {
    _strncpy((char *)(param_1 + 3),s_Another_image_is_opened__0063a358,0x100);
    return 0xfffffffd;
  }
  FUN_004f96a0(param_2,local_260,local_100,local_200,local_220);
  piVar4 = param_1 + 0x43;
  FUN_00553aaf(piVar4,s__s_s_s_IMG_0063a34c,local_260,local_100,local_200);
  FUN_00553aaf(param_1 + 0x83,s__s_s_s_IDX_0063a340,local_260,local_100,local_200);
  iVar2 = FUN_004f9660(piVar4);
  if (iVar2 < 0) goto LAB_004f8f22;
  param_1[0xc5] = param_3;
  if (param_3 == 0) {
    uVar7 = 0;
LAB_004f8f09:
    iVar2 = FUN_004f9800(piVar4,uVar7);
    param_1[0xc4] = iVar2;
  }
  else {
    if (param_3 == 1) {
      uVar7 = 1;
      goto LAB_004f8f09;
    }
    if (param_3 == 2) {
      uVar7 = 2;
      goto LAB_004f8f09;
    }
  }
  iVar2 = param_1[0xc4];
  if (-1 < iVar2) {
    iVar3 = 0;
    local_280 = 0x113;
    pcVar6 = local_27c;
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      pcVar6[0] = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pcVar6 = pcVar6 + 4;
    }
    do {
      cVar1 = s_Davilex_Games_BV_0063a32c[iVar3];
      local_27c[iVar3] = cVar1;
      iVar3 = iVar3 + 1;
    } while (cVar1 != '\0');
    thunk_FUN_00554f6d(&local_280,4,1,iVar2);
    thunk_FUN_00554f6d(local_27c,1,0x1c,iVar2);
    if ((local_280 != 0x101) && (local_280 != 0x113)) {
      thunk_FUN_00553efb(param_1[0xc4]);
      _strncpy((char *)(param_1 + 3),s_Image_file_has_incorrect_version_0063a3e0,0x100);
      return 0xfffffffb;
    }
    param_1[0xc6] = local_280;
    iVar2 = FUN_004f9800(param_1 + 0x83,0);
    if (iVar2 < 0) {
      _strncpy((char *)(param_1 + 3),s_Could_not_open_index_file__0063a3c4,0x100);
      return 0xfffffff9;
    }
    thunk_FUN_00554f6d(&local_280,4,1,iVar2);
    thunk_FUN_00554f6d(local_27c,1,0x1c,iVar2);
    if (((local_280 == 0x101) || (local_280 == 0x113)) &&
       (iVar3 = param_1[0xc6], local_280 == iVar3)) {
      if (iVar3 == 0x101) {
        thunk_FUN_00554f6d(&local_284,1,4,iVar2);
        local_288 = local_284;
      }
      else if (iVar3 == 0x113) {
        thunk_FUN_00554f6d(&local_288,1,2,iVar2);
      }
      if ((short)local_288 == 0) {
        iVar3 = thunk_FUN_00479a60(0x20);
        if (iVar3 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_004f9aa0(param_1);
        }
        *param_1 = (int)piVar4;
        (**(code **)(*piVar4 + 0xc))(iVar2);
        thunk_FUN_00553efb(iVar2);
        return 0;
      }
      thunk_FUN_00553efb(param_1[0xc4]);
      thunk_FUN_00553efb(iVar2);
      pcVar6 = s_Index_file_should_start_with_roo_0063a398;
    }
    else {
      thunk_FUN_00553efb(param_1[0xc4]);
      thunk_FUN_00553efb(iVar2);
      pcVar6 = s_Index_file_has_incorrect_version_0063a374;
    }
    _strncpy((char *)(param_1 + 3),pcVar6,0x100);
    return 0xfffffff8;
  }
LAB_004f8f22:
  _strncpy((char *)(param_1 + 3),s_Could_not_open_image_file__0063a404,0x100);
  return 0xfffffffe;
}


