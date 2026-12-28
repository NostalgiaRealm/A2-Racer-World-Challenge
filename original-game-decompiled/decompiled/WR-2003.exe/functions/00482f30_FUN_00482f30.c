
/* ==== FUN_00482f30 @ 00482f30 ==== 
 * signature: undefined FUN_00482f30(void)
 * body: 00482f30-00483005;00483007-004832e2
 */

undefined4 __thiscall
FUN_00482f30(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_4;
  
  iVar5 = 0;
  local_4 = 0;
  FUN_00478130(&DAT_006633a4);
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar2 = FUN_004774b0(&param_3,s_Invalid_renderer_type__m_eRender_0064071c,
                         *(int *)(param_1 + 0x20));
    FUN_004780e0(uVar2);
    FUN_004780a0();
    return 2;
  }
  if (*(short *)(*param_2 + 2) == 0) {
    iVar5 = *(int *)(param_1 + 0x368);
    if (iVar5 == 0) {
      FUN_00478130(s_No_default_Vendor__00640708);
      return 8;
    }
    FUN_004780e0(iVar5 + 8);
  }
  else {
    iVar6 = 0;
    if (*(short *)(param_1 + 0x364) == 0) goto LAB_00483015;
    do {
      cVar1 = FUN_00478230(param_2);
      if (cVar1 != '\0') {
        iVar5 = *(int *)(*(int *)(param_1 + 0x360) + iVar6 * 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x364));
  }
  if (iVar5 != 0) {
    if ((char)param_2[3] == '\0') {
      iVar5 = *(int *)(iVar5 + 0x14);
      *param_3 = iVar5;
      if (iVar5 == 0) {
        uVar2 = FUN_004774b0(&param_3,s_Vendor____s__has_no_suitable_sof_00640660,*param_2 + 6);
        FUN_004780e0(uVar2);
        FUN_004780a0();
        return 0xb;
      }
    }
    else {
      if (*(char *)((int)param_2 + 0xd) == '\0') {
        iVar5 = *(int *)(iVar5 + 0x1c);
        *param_3 = iVar5;
        if (iVar5 == 0) {
          uVar2 = FUN_004774b0(&param_3,s_Vendor____s__has_no_suitable_win_00640690,*param_2 + 6);
          FUN_004780e0(uVar2);
          FUN_004780a0();
          return 10;
        }
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x18);
        *param_3 = iVar5;
        if (iVar5 == 0) {
          uVar2 = FUN_004774b0(&param_3,s_Vendor____s__has_no_suitable_ful_006406c0,*param_2 + 6);
          FUN_004780e0(uVar2);
          FUN_004780a0();
          return 9;
        }
      }
      if (*(char *)(*(int *)(*param_3 + 8) + 10) == '\0') {
        local_4 = 1;
      }
    }
    switch(param_2[1]) {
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
    switch(param_2[1]) {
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
    iVar6 = param_2[2];
    iVar5 = param_2[1] * 2 + 0x10;
    if (*(char *)(iVar5 + iVar6 + *param_3) != '\0') {
      return local_4;
    }
    iVar4 = 0;
    do {
      if (*(char *)(iVar5 + *param_3 + iVar4) != '\0') {
        if (iVar6 == 0) {
          uVar3 = 0x10;
        }
        else if (iVar6 == 1) {
          uVar3 = 0x20;
        }
        else {
          uVar3 = 0;
        }
        uVar2 = FUN_004774b0(&param_3,s_Illegal_Bitdepth___dx_dx_d__00640644,*param_4,uVar2,uVar3);
        FUN_004780e0(uVar2);
        FUN_004780a0();
        return 4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    if (iVar6 == 0) {
      uVar3 = 0x10;
    }
    else if (iVar6 == 1) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = 0;
    }
    uVar2 = FUN_004774b0(&param_3,s_Illegal_Resolution___dx_dx_d__00640624,*param_4,uVar2,uVar3);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    return 3;
  }
LAB_00483015:
  uVar2 = FUN_004774b0(&param_3,s_Unknown_Vendor____s__006406f0,*param_2 + 6);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  return 5;
}


