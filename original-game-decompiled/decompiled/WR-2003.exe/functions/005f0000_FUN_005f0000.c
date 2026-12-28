
/* ==== FUN_005f0000 @ 005f0000 ==== 
 * signature: undefined FUN_005f0000(void)
 * body: 005f0000-005f0716
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005f0000(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,double *param_6,
                undefined4 *param_7,int *param_8)

{
  double dVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  double local_18;
  undefined8 local_10;
  
  local_2c = DAT_006675d0;
  local_28 = 0xffffffff;
  uStack_24 = 0xffdfffff;
  local_48 = 0;
  local_38 = 0;
  if (((param_3 == 0) || (param_4 != 0)) || (param_7 != (undefined4 *)0x0)) {
    local_44 = 0;
    if ((param_4 != 0) && (param_7 != (undefined4 *)0x0)) {
      local_3c = 1;
      goto LAB_005f004e;
    }
  }
  else {
    local_44 = 1;
  }
  local_3c = 0;
LAB_005f004e:
  if ((param_4 == 0) && (param_7 != (undefined4 *)0x0)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  if ((local_3c == 0) || (((param_3 == 0 && (DAT_00667570 == 0)) && (DAT_00667600 == 0)))) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  local_30 = iVar5;
  if (((local_44 == 0) && (local_3c == 0)) && (iVar4 == 0)) {
    FUN_00424060(s_qhull_internal_error__qh_findbes_0065d760);
    FUN_005e77f0(5,param_2,0);
  }
  if (((DAT_00667758 != 0) && (-1 < DAT_00667760)) &&
     (iVar2 = FUN_005de850(param_1), DAT_00667760 == iVar2)) {
    DAT_006675d0 = DAT_00667758;
    FUN_00424060(s_qh_findbest__point_p_d_starting_a_0065d718,DAT_00667760,
                 *(undefined4 *)(param_2 + 0x4c),param_3,param_4);
    FUN_005592e1(DAT_00667d54,s_ischeckmax__d_ispartition__d_isf_0065d6d8,local_44,local_3c,iVar4,
                 iVar5);
    FUN_00424060(s_Last_point_added_to_hull_was_p_d_0065d6b4,DAT_00667dc8);
    FUN_005592e1(DAT_00667d54,s_Last_merge_was___d__0065d69c,DAT_006684b0);
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 1;
  }
  if ((*(uint *)(param_2 + 0x50) & 0x8000) == 0) {
    *param_8 = 1;
    FUN_005efe50(param_1,param_2,param_6);
    if (((*(uint *)(param_2 + 0x50) & 0x10000) == 0) ||
       ((param_5 == 0 && (_DAT_00667578 <= *param_6)))) {
      local_28 = *(undefined4 *)param_6;
      uStack_24 = *(undefined4 *)((int)param_6 + 4);
      local_48 = param_2;
      if ((param_3 == 0) && (_DAT_00667578 <= *param_6)) {
        DAT_006675d0 = local_2c;
        return param_2;
      }
    }
    if ((local_44 != 0) &&
       (((DAT_00667630 == 0 || ((*(uint *)(param_2 + 0x50) & 0x40000) != 0)) &&
        (*(double *)(param_2 + 8) < *param_6)))) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)param_6;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)param_6 + 4);
    }
  }
  if (local_3c == 0) {
    dVar1 = _DAT_00667620;
    if (_DAT_00667620 < _DAT_006675f0) {
      dVar1 = _DAT_006675f0;
    }
    local_10 = _DAT_00667bf8 + _DAT_00667bf8 + dVar1 + _DAT_00667de0;
  }
  else {
    local_10 = _DAT_00667bf8 + _DAT_00667bf8;
  }
  local_20 = (double)CONCAT44(uStack_24,local_28) - local_10;
  local_18 = 0.0;
  if (local_44 != 0) {
    dVar1 = _DAT_00667620;
    if (_DAT_00667620 < _DAT_006675f0) {
      dVar1 = _DAT_006675f0;
    }
    local_18 = -(_DAT_00667bf8 - dVar1);
    if (local_18 < local_20) {
      local_20 = local_18;
    }
  }
  DAT_00667e38 = DAT_00667e38 + 1;
  *(int *)(param_2 + 0x48) = DAT_00667e38;
  local_40 = param_2;
LAB_005f02ea:
  do {
    local_34 = 0;
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_findbest__neighbors_of_f_d__b_0065d64c,
                   *(undefined4 *)(local_40 + 0x4c),local_28,uStack_24,(undefined4)local_20,
                   local_20._4_4_,(undefined4)local_10,local_10._4_4_);
    }
    if (*(int *)(local_40 + 0x3c) != 0) {
      piVar3 = (int *)(*(int *)(local_40 + 0x3c) + 4);
LAB_005f0346:
      do {
        iVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        if (iVar4 == 0) break;
        if ((local_3c == 0) || ((*(uint *)(iVar4 + 0x50) & 0x200) != 0)) {
          if ((*(uint *)(iVar4 + 0x50) & 0x8000) == 0) {
            if (*(int *)(iVar4 + 0x48) == DAT_00667e38) goto LAB_005f0346;
            *(int *)(iVar4 + 0x48) = DAT_00667e38;
            *param_8 = *param_8 + 1;
            FUN_005efe50(param_1,iVar4,param_6);
            if ((param_3 == 0) && (_DAT_00667578 <= *param_6)) {
              if (param_5 == 0) {
                DAT_006675d0 = local_2c;
                return iVar4;
              }
              if ((*(uint *)(local_40 + 0x50) & 0x10000) == 0) {
                DAT_006675d0 = local_2c;
                return iVar4;
              }
            }
            if (local_44 == 0) {
              if (local_48 != 0) {
                dVar1 = *param_6;
joined_r0x005f0425:
                if (dVar1 < local_20) goto LAB_005f0346;
              }
            }
            else if (((DAT_00667630 != 0) && ((*(uint *)(iVar4 + 0x50) & 0x40000) == 0)) ||
                    (*param_6 <= *(double *)(iVar4 + 8))) {
              if (local_48 != 0) {
                dVar1 = *param_6;
                goto joined_r0x005f0425;
              }
            }
            else {
              *(undefined4 *)(iVar4 + 8) = *(undefined4 *)param_6;
              *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)((int)param_6 + 4);
            }
            if (((double)CONCAT44(uStack_24,local_28) < *param_6) &&
               (((*(uint *)(iVar4 + 0x50) & 0x10000) == 0 ||
                (((param_3 != 0 && (param_5 == 0)) && (_DAT_00667578 <= *param_6)))))) {
              local_48 = iVar4;
              if (local_44 == 0) {
                if (local_10 + (double)CONCAT44(uStack_24,local_28) < *param_6) {
                  local_28 = *(undefined4 *)param_6;
                  uStack_24 = *(undefined4 *)((int)param_6 + 4);
                  local_20 = *param_6 - local_10;
                  local_38 = 0;
                  local_40 = iVar4;
                  if (local_34 != 0) {
                    DAT_00667e38 = DAT_00667e38 + 1;
                    *(int *)(iVar4 + 0x48) = DAT_00667e38;
                  }
                  goto LAB_005f02ea;
                }
                local_28 = *(undefined4 *)param_6;
                uStack_24 = *(undefined4 *)((int)param_6 + 4);
                local_20 = *param_6 - local_10;
              }
              else {
                local_28 = *(undefined4 *)param_6;
                uStack_24 = *(undefined4 *)((int)param_6 + 4);
                local_20 = *param_6 - local_10;
                if (local_18 < local_20) {
                  local_20 = local_18;
                }
              }
              local_34 = 1;
            }
          }
          if (local_38 == 0) {
            *(int *)(DAT_00667eb0 + 4) = iVar4;
            local_38 = local_38 + 1;
            FUN_005dce40(DAT_00667eb0,1);
          }
          else {
            local_38 = local_38 + 1;
            FUN_005dbc20(&DAT_00667eb0,iVar4);
          }
        }
      } while( true );
    }
    if ((local_38 == 0) || (local_40 = FUN_005dbf90(DAT_00667eb0), local_40 == 0)) {
      if (local_44 == 0) {
        if (local_48 == 0) {
          FUN_00424060(s_qh_findbest__point_p_d_starting_a_0065d718,DAT_00667760,
                       *(undefined4 *)(param_2 + 0x4c),param_3,param_4);
          FUN_005592e1(DAT_00667d54,s_qh_findbest__all_neighbors_of_fa_0065d5a8,
                       *(undefined4 *)(param_2 + 0x4c));
          DAT_006675b4 = 1;
          FUN_005e77f0(5,param_2,0);
        }
        if (((local_3c != 0) && (DAT_00667e00 == 0)) &&
           ((double)CONCAT44(uStack_24,local_28) < -_DAT_00667bf8)) {
          iVar4 = FUN_005f3030(param_1,&local_48,&local_28,param_8);
          if (iVar4 == 0) {
            DAT_00667e00 = 1;
          }
          else {
            DAT_00667dfc = 1;
          }
        }
        if (local_30 != 0) {
          iVar4 = *(int *)(*(int *)(local_48 + 0x3c) + 4);
          if (3 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_findbest__horizon_facet_f_d_0065d588,
                         *(undefined4 *)(iVar4 + 0x4c));
          }
          *param_8 = *param_8 + 1;
          FUN_005efe50(param_1,iVar4,param_6);
          if (((double)CONCAT44(uStack_24,local_28) < *param_6) &&
             (((*(uint *)(iVar4 + 0x50) & 0x10000) == 0 ||
              ((param_5 == 0 && (_DAT_00667578 <= *param_6)))))) {
            local_28 = *(undefined4 *)param_6;
            uStack_24 = *(undefined4 *)((int)param_6 + 4);
            local_48 = iVar4;
          }
        }
      }
      *(undefined4 *)param_6 = local_28;
      *(undefined4 *)((int)param_6 + 4) = uStack_24;
      if ((param_7 != (undefined4 *)0x0) && ((double)CONCAT44(uStack_24,local_28) < _DAT_00667578))
      {
        *param_7 = 0;
      }
      DAT_006675d0 = local_2c;
      return local_48;
    }
  } while( true );
}


