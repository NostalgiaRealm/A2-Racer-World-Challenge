
/* ==== FUN_005f0720 @ 005f0720 ==== 
 * signature: undefined FUN_005f0720(void)
 * body: 005f0720-005f0a9a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005f0720(undefined4 param_1,int param_2,double *param_3,undefined4 *param_4,int *param_5)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_30;
  int local_2c;
  int iStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar2 = DAT_006675d0;
  local_10 = 0xffffffff;
  local_c = 0xffefffff;
  local_20 = 0xffffffff;
  local_1c = 0xffefffff;
  local_30 = 0;
  local_2c = 0;
  if (param_2 == 0) {
    if (DAT_00667600 == 0) {
      FUN_005592e1(DAT_00667d54,s_qhull_internal_error__qh_findbes_0065d7e4,DAT_00667dc8);
    }
    else {
      FUN_005592e1(DAT_00667d54,s_qhull_precision_error__qh_findbe_0065d82c);
    }
    FUN_005e77f0(5,0,0);
  }
  if ((DAT_00667588 == 0) && (param_4 != (undefined4 *)0x0)) {
    if (DAT_00667600 == 0) {
      local_18 = (double)CONCAT44(DAT_0066757c,DAT_00667578);
    }
    else {
      local_18 = (double)CONCAT44(DAT_0066757c,DAT_00667578) * 4.0;
      if (local_18 < _DAT_00667de0 + _DAT_00667de0) {
        local_18 = _DAT_00667de0 + _DAT_00667de0;
      }
    }
  }
  else {
    local_18 = 1.79769313486232e+308;
  }
  if (((DAT_00667758 != 0) && (-1 < DAT_00667760)) &&
     (iVar3 = FUN_005de850(param_1), DAT_00667760 == iVar3)) {
    DAT_006675d0 = DAT_00667758;
    FUN_005592e1(DAT_00667d54,s_qh_findbestnew__point_p_d_facet_f_0065d7a8,DAT_00667760,
                 *(undefined4 *)(param_2 + 0x4c),(undefined4)local_18,local_18._4_4_);
    FUN_005592e1(DAT_00667d54,s_Last_point_added_to_hull_was_p_d_0065d6b4,DAT_00667dc8);
    FUN_005592e1(DAT_00667d54,s_Last_merge_was___d__0065d69c,DAT_006684b0);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 1;
  }
  *param_5 = 0;
  iStack_28 = 0;
  iVar3 = param_2;
  do {
    while (((iVar3 == 0 || (*(int *)(iVar3 + 0x30) == 0)) ||
           ((iVar3 == param_2 && (iStack_28 != 0))))) {
      iStack_28 = iStack_28 + 1;
      iVar3 = DAT_00667d74;
      if (1 < iStack_28) {
        iVar3 = local_30;
        if (local_30 == 0) {
          iVar3 = local_2c;
        }
        iVar3 = *(int *)(iVar3 + 0x3c);
        if (iVar3 != 0) {
          piVar4 = (int *)(iVar3 + 4);
          iVar3 = *(int *)(iVar3 + 4);
          while (iVar3 != 0) {
            piVar4 = piVar4 + 1;
            if ((*(uint *)(iVar3 + 0x50) & 0x200) == 0) {
              FUN_005efe50(param_1,iVar3,param_3);
              *param_5 = *param_5 + 1;
              if ((*(uint *)(iVar3 + 0x50) & 0x10000) == 0) {
                if ((double)CONCAT44(local_c,local_10) < *param_3) {
                  local_10 = *(undefined4 *)param_3;
                  local_c = *(undefined4 *)((int)param_3 + 4);
                  local_30 = iVar3;
                }
              }
              else if ((double)CONCAT44(local_1c,local_20) < *param_3) {
                local_20 = *(undefined4 *)param_3;
                local_1c = *(undefined4 *)((int)param_3 + 4);
                local_2c = iVar3;
              }
            }
            iVar3 = *piVar4;
          }
        }
        if ((local_30 == 0) ||
           (((param_4 != (undefined4 *)0x0 &&
             ((double)CONCAT44(DAT_0066757c,DAT_00667578) <= (double)CONCAT44(local_1c,local_20)))
            && ((double)CONCAT44(local_c,local_10) < (double)CONCAT44(local_1c,local_20))))) {
          *(undefined4 *)param_3 = local_20;
          *(undefined4 *)((int)param_3 + 4) = local_1c;
          local_30 = local_2c;
        }
        else {
          *(undefined4 *)param_3 = local_10;
          *(undefined4 *)((int)param_3 + 4) = local_c;
        }
        if ((param_4 != (undefined4 *)0x0) &&
           (*param_3 < (double)CONCAT44(DAT_0066757c,DAT_00667578))) {
          *param_4 = 0;
        }
        DAT_006675d0 = iVar2;
        return local_30;
      }
    }
    FUN_005efe50(param_1,iVar3,param_3);
    *param_5 = *param_5 + 1;
    if ((*(uint *)(iVar3 + 0x50) & 0x10000) == 0) {
      if ((double)CONCAT44(local_c,local_10) < *param_3) {
        dVar1 = *param_3;
        local_c = *(undefined4 *)((int)param_3 + 4);
        local_10 = *(undefined4 *)param_3;
        local_30 = iVar3;
        goto joined_r0x005f0958;
      }
    }
    else if ((double)CONCAT44(local_1c,local_20) < *param_3) {
      dVar1 = *param_3;
      local_20 = *(undefined4 *)param_3;
      local_1c = *(undefined4 *)((int)param_3 + 4);
      local_2c = iVar3;
joined_r0x005f0958:
      if (local_18 <= dVar1) {
        DAT_006675d0 = iVar2;
        return iVar3;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
  } while( true );
}


