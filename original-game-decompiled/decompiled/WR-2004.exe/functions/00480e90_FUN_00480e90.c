
/* ==== FUN_00480e90 @ 00480e90 ==== 
 * signature: undefined FUN_00480e90(void)
 * body: 00480e90-00481247
 */

undefined4 __thiscall
FUN_00480e90(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_4;
  
  iVar5 = 0;
  local_4 = 0;
  FUN_00475f00(&DAT_00654ebc);
  piVar6 = param_2;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar2 = FUN_00475330(&param_2,s_Invalid_renderer_type__m_eRender_00632424,
                         *(int *)(param_1 + 0x20));
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    return 2;
  }
  if (*(short *)(*param_2 + 2) == 0) {
    iVar5 = *(int *)(param_1 + 0x368);
    if (iVar5 == 0) {
      FUN_00475f00(s_No_default_Vendor__00632410);
      return 8;
    }
    FUN_00475eb0(iVar5 + 8);
  }
  else {
    if (*(short *)(param_1 + 0x364) == 0) goto LAB_00480fdb;
    iVar7 = 0;
    do {
      cVar1 = FUN_00476000(param_2);
      if (cVar1 != '\0') {
        iVar5 = *(int *)(*(int *)(param_1 + 0x360) + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
      piVar6 = param_2;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x364));
  }
  if (iVar5 != 0) {
    if ((char)piVar6[3] == '\0') {
      iVar5 = *(int *)(iVar5 + 0x14);
      *param_3 = iVar5;
      if (iVar5 == 0) {
        uVar2 = FUN_00475330(&param_2,s_Vendor____s__has_no_suitable_sof_00632368,*piVar6 + 6);
        FUN_00475eb0(uVar2);
        FUN_00475e70();
        return 0xb;
      }
    }
    else {
      if (*(char *)((int)piVar6 + 0xd) == '\0') {
        iVar5 = *(int *)(iVar5 + 0x1c);
        *param_3 = iVar5;
        if (iVar5 == 0) {
          uVar2 = FUN_00475330(&param_2,s_Vendor____s__has_no_suitable_win_00632398,*piVar6 + 6);
          FUN_00475eb0(uVar2);
          FUN_00475e70();
          return 10;
        }
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x18);
        *param_3 = iVar5;
        if (iVar5 == 0) {
          uVar2 = FUN_00475330(&param_2,s_Vendor____s__has_no_suitable_ful_006323e0,*piVar6 + 6);
          FUN_00475eb0(uVar2);
          FUN_00475e70();
          return 9;
        }
      }
      if (*(char *)(*(int *)(*param_3 + 8) + 10) == '\0') {
        local_4 = 1;
      }
    }
    switch(piVar6[1]) {
    case 0:
    case 1:
      uVar2 = 0x140;
      break;
    case 2:
      uVar2 = 400;
      break;
    case 3:
      uVar2 = 0x200;
      break;
    case 4:
    case 5:
      uVar2 = 0x280;
      break;
    case 6:
      uVar2 = 0x2d0;
      break;
    case 7:
      uVar2 = 800;
      break;
    case 8:
      uVar2 = 0x400;
      break;
    case 9:
      uVar2 = 0x480;
      break;
    case 10:
      uVar2 = 0x500;
      break;
    case 0xb:
      uVar2 = 0x640;
      break;
    default:
      uVar2 = 0;
    }
    *param_4 = uVar2;
    switch(piVar6[1]) {
    case 0:
      uVar2 = 200;
      break;
    case 1:
      uVar2 = 0xf0;
      break;
    case 2:
      uVar2 = 300;
      break;
    case 3:
      uVar2 = 0x180;
      break;
    case 4:
      uVar2 = 400;
      break;
    case 5:
    case 6:
      uVar2 = 0x1e0;
      break;
    case 7:
      uVar2 = 600;
      break;
    case 8:
      uVar2 = 0x300;
      break;
    case 9:
      uVar2 = 0x2fc;
      break;
    case 10:
      uVar2 = 0x400;
      break;
    case 0xb:
      uVar2 = 0x4b0;
      break;
    default:
      uVar2 = 0;
    }
    *param_5 = uVar2;
    iVar7 = piVar6[2];
    iVar5 = piVar6[1] * 2 + 0x10;
    if (*(char *)(iVar5 + iVar7 + *param_3) != '\0') {
      return local_4;
    }
    iVar4 = 0;
    do {
      if (*(char *)(iVar5 + *param_3 + iVar4) != '\0') {
        if (iVar7 == 0) {
          uVar3 = 0x10;
        }
        else if (iVar7 == 1) {
          uVar3 = 0x20;
        }
        else {
          uVar3 = 0;
        }
        uVar2 = FUN_00475330(&param_2,s_Illegal_Bitdepth___dx_dx_d__0063234c,*param_4,uVar2,uVar3);
        FUN_00475eb0(uVar2);
        FUN_00475e70();
        return 4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    if (iVar7 == 0) {
      uVar3 = 0x10;
    }
    else if (iVar7 == 1) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = 0;
    }
    uVar2 = FUN_00475330(&param_2,s_Illegal_Resolution___dx_dx_d__0063232c,*param_4,uVar2,uVar3);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    return 3;
  }
LAB_00480fdb:
  uVar2 = FUN_00475330(&param_2,s_Unknown_Vendor____s__006323c8,*piVar6 + 6);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  return 5;
}


