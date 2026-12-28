
/* ==== FUN_005dd630 @ 005dd630 ==== 
 * signature: undefined FUN_005dd630(void)
 * body: 005dd630-005dd796
 */

undefined4 FUN_005dd630(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = DAT_006677a4;
  iVar3 = *(int *)(param_2 + 0x3c);
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar6 = 0;
  if (param_2 == *(int *)(iVar1 + 4)) {
    *param_3 = 0;
  }
  else if (param_2 == *(int *)(iVar1 + 8)) {
    *param_3 = 1;
  }
  else {
    piVar5 = (int *)(iVar1 + 0x10);
    if (param_2 == *(int *)(iVar1 + 0xc)) {
      *param_3 = 2;
    }
    else {
      iVar6 = 3;
      if (3 < DAT_006677a4) {
        do {
          iVar1 = *piVar5;
          piVar5 = piVar5 + 1;
          if (param_2 == iVar1) {
            *param_3 = iVar6;
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < DAT_006677a4);
      }
    }
  }
  if (param_1 == *(int *)(iVar3 + 4)) {
    iVar3 = 0;
    *param_4 = 0;
  }
  else if (param_1 == *(int *)(iVar3 + 8)) {
    iVar3 = 0;
    *param_4 = 1;
  }
  else {
    piVar5 = (int *)(iVar3 + 0x10);
    if (param_1 == *(int *)(iVar3 + 0xc)) {
      iVar3 = 0;
      *param_4 = 2;
    }
    else {
      iVar3 = 3;
      if (3 < iVar2) {
        do {
          iVar1 = *piVar5;
          piVar5 = piVar5 + 1;
          if (param_1 == iVar1) {
            *param_4 = iVar3;
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
    }
  }
  if ((iVar2 <= iVar6) || (iVar2 <= iVar3)) {
    FUN_00424060(s_qhull_internal_error__qh_facetin_006560c8,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_2 + 0x4c));
    FUN_005ee260(5,param_1,param_2);
  }
  uVar4 = FUN_005dc540(*(undefined4 *)(param_1 + 0x34),DAT_006677a4,*param_3,param_5);
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_facetintersect__f_d_skip__d_m_00656094,
                 *(undefined4 *)(param_1 + 0x4c),*param_3,*(undefined4 *)(param_2 + 0x4c),*param_4);
  }
  return uVar4;
}


