
/* ==== FUN_005e44d0 @ 005e44d0 ==== 
 * signature: undefined FUN_005e44d0(void)
 * body: 005e44d0-005e4b96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005e44d0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,double *param_6,
                undefined4 *param_7,int *param_8)

{
  undefined4 uVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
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
  
  local_2c = DAT_00658f18;
  local_28 = 0xffffffff;
  uStack_24 = 0xffdfffff;
  local_48 = 0;
  local_38 = 0;
  if (((param_3 == 0) || (param_4 != 0)) || (param_7 != (undefined4 *)0x0)) {
    local_44 = 0;
    if ((param_4 != 0) && (param_7 != (undefined4 *)0x0)) {
      local_3c = 1;
      goto LAB_005e451e;
    }
  }
  else {
    local_44 = 1;
  }
  local_3c = 0;
LAB_005e451e:
  if ((param_4 == 0) && (param_7 != (undefined4 *)0x0)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  if ((local_3c == 0) || (((param_3 == 0 && (DAT_00658eb8 == 0)) && (DAT_00658f48 == 0)))) {
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
  }
  local_30 = iVar6;
  if (((local_44 == 0) && (local_3c == 0)) && (iVar5 == 0)) {
    FUN_004238b0(s_qhull_internal_error__qh_findbes_0064f1b0);
    FUN_005dbda0(5,param_2,0);
  }
  if (((DAT_006590a0 != 0) && (-1 < DAT_006590a8)) &&
     (iVar3 = FUN_005d2ec0(param_1), DAT_006590a8 == iVar3)) {
    DAT_00658f18 = DAT_006590a0;
    FUN_004238b0(s_qh_findbest__point_p_d_starting_a_0064f168,DAT_006590a8,
                 *(undefined4 *)(param_2 + 0x4c),param_3,param_4);
    FUN_00553791(DAT_0065969c,s_ischeckmax__d_ispartition__d_isf_0064f124,local_44,local_3c,iVar5,
                 iVar6);
    FUN_004238b0(s_Last_point_added_to_hull_was_p_d_0064f100,DAT_00659710);
    FUN_00553791(DAT_0065969c,s_Last_merge_was___d__0064f0e8,DAT_00659df8);
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 1;
  }
  if (-1 < (char)((uint)*(undefined4 *)(param_2 + 0x50) >> 8)) {
    *param_8 = 1;
    FUN_005e4320(param_1,param_2,param_6);
    if (((*(byte *)(param_2 + 0x52) & 1) == 0) || ((param_5 == 0 && (_DAT_00658ec0 <= *param_6)))) {
      local_28 = *(undefined4 *)param_6;
      uStack_24 = *(undefined4 *)((int)param_6 + 4);
      local_48 = param_2;
      if ((param_3 == 0) && (_DAT_00658ec0 <= *param_6)) {
        DAT_00658f18 = local_2c;
        return param_2;
      }
    }
    if ((local_44 != 0) &&
       (((DAT_00658f78 == 0 || ((*(uint *)(param_2 + 0x50) & 0x40000) != 0)) &&
        (*(double *)(param_2 + 8) < *param_6)))) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)param_6;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)param_6 + 4);
    }
  }
  if (local_3c == 0) {
    dVar2 = _DAT_00658f68;
    if (_DAT_00658f68 < _DAT_00658f38) {
      dVar2 = _DAT_00658f38;
    }
    local_10 = _DAT_00659540 + _DAT_00659540 + dVar2 + _DAT_00659728;
  }
  else {
    local_10 = _DAT_00659540 + _DAT_00659540;
  }
  local_20 = (double)CONCAT44(uStack_24,local_28) - local_10;
  local_18 = 0.0;
  if (local_44 != 0) {
    dVar2 = _DAT_00658f68;
    if (_DAT_00658f68 < _DAT_00658f38) {
      dVar2 = _DAT_00658f38;
    }
    local_18 = -(_DAT_00659540 - dVar2);
    if (local_18 < local_20) {
      local_20 = local_18;
    }
  }
  DAT_00659780 = DAT_00659780 + 1;
  *(int *)(param_2 + 0x48) = DAT_00659780;
  local_40 = param_2;
LAB_005e47b0:
  do {
    local_34 = 0;
    if (3 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_findbest__neighbors_of_f_d__b_0064f098,
                   *(undefined4 *)(local_40 + 0x4c),local_28,uStack_24,(undefined4)local_20,
                   local_20._4_4_,(undefined4)local_10,local_10._4_4_);
    }
    if (*(int *)(local_40 + 0x3c) != 0) {
      piVar4 = (int *)(*(int *)(local_40 + 0x3c) + 4);
LAB_005e4810:
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        if (iVar5 == 0) break;
        if ((local_3c == 0) || ((*(uint *)(iVar5 + 0x50) & 0x200) != 0)) {
          if (-1 < (char)((uint)*(undefined4 *)(iVar5 + 0x50) >> 8)) {
            if (*(int *)(iVar5 + 0x48) == DAT_00659780) goto LAB_005e4810;
            *(int *)(iVar5 + 0x48) = DAT_00659780;
            *param_8 = *param_8 + 1;
            FUN_005e4320(param_1,iVar5,param_6);
            if ((param_3 == 0) && (_DAT_00658ec0 <= *param_6)) {
              if (param_5 == 0) {
                DAT_00658f18 = local_2c;
                return iVar5;
              }
              if ((*(byte *)(local_40 + 0x52) & 1) == 0) {
                DAT_00658f18 = local_2c;
                return iVar5;
              }
            }
            if ((local_44 == 0) ||
               (((DAT_00658f78 != 0 && ((*(uint *)(iVar5 + 0x50) & 0x40000) == 0)) ||
                (*param_6 <= *(double *)(iVar5 + 8))))) {
              if ((local_48 != 0) && (*param_6 < local_20)) goto LAB_005e4810;
            }
            else {
              *(undefined4 *)(iVar5 + 8) = *(undefined4 *)param_6;
              *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)((int)param_6 + 4);
            }
            if (((double)CONCAT44(uStack_24,local_28) < *param_6) &&
               (((*(byte *)(iVar5 + 0x52) & 1) == 0 ||
                (((param_3 != 0 && (param_5 == 0)) && (_DAT_00658ec0 <= *param_6)))))) {
              local_48 = iVar5;
              if (local_44 == 0) {
                uVar1 = *(undefined4 *)((int)param_6 + 4);
                dVar2 = (double)CONCAT44(uStack_24,local_28);
                local_28 = *(undefined4 *)param_6;
                local_20 = *param_6 - local_10;
                uStack_24 = uVar1;
                if (local_10 + dVar2 < *param_6) {
                  local_38 = 0;
                  local_40 = iVar5;
                  if (local_34 != 0) {
                    DAT_00659780 = DAT_00659780 + 1;
                    *(int *)(iVar5 + 0x48) = DAT_00659780;
                  }
                  goto LAB_005e47b0;
                }
              }
              else {
                local_28 = *(undefined4 *)param_6;
                local_20 = *param_6 - local_10;
                uStack_24 = *(undefined4 *)((int)param_6 + 4);
                if (local_18 < local_20) {
                  local_20 = local_18;
                }
              }
              local_34 = 1;
            }
          }
          if (local_38 == 0) {
            *(int *)(DAT_006597f8 + 4) = iVar5;
            local_38 = local_38 + 1;
            FUN_005d14e0(DAT_006597f8,1);
          }
          else {
            local_38 = local_38 + 1;
            FUN_005d02c0(&DAT_006597f8,iVar5);
          }
        }
      } while( true );
    }
    if ((local_38 == 0) || (local_40 = FUN_005d0640(DAT_006597f8), local_40 == 0)) {
      if (local_44 == 0) {
        if (local_48 == 0) {
          FUN_004238b0(s_qh_findbest__point_p_d_starting_a_0064f168,DAT_006590a8,
                       *(undefined4 *)(param_2 + 0x4c),param_3,param_4);
          FUN_00553791(DAT_0065969c,s_qh_findbest__all_neighbors_of_fa_0064eff0,
                       *(undefined4 *)(param_2 + 0x4c));
          DAT_00658efc = 1;
          FUN_005dbda0(5,param_2,0);
        }
        if (((local_3c != 0) && (DAT_00659748 == 0)) &&
           ((double)CONCAT44(uStack_24,local_28) < -_DAT_00659540)) {
          iVar5 = FUN_005e73f0(param_1,&local_48,&local_28,param_8);
          if (iVar5 == 0) {
            DAT_00659748 = 1;
          }
          else {
            DAT_00659744 = 1;
          }
        }
        if (local_30 != 0) {
          iVar5 = *(int *)(*(int *)(local_48 + 0x3c) + 4);
          if (3 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_findbest__horizon_facet_f_d_0064efd0,
                         *(undefined4 *)(iVar5 + 0x4c));
          }
          *param_8 = *param_8 + 1;
          FUN_005e4320(param_1,iVar5,param_6);
          if (((double)CONCAT44(uStack_24,local_28) < *param_6) &&
             (((*(byte *)(iVar5 + 0x52) & 1) == 0 || ((param_5 == 0 && (_DAT_00658ec0 <= *param_6)))
              ))) {
            local_28 = *(undefined4 *)param_6;
            uStack_24 = *(undefined4 *)((int)param_6 + 4);
            local_48 = iVar5;
          }
        }
      }
      *(undefined4 *)((int)param_6 + 4) = uStack_24;
      *(undefined4 *)param_6 = local_28;
      if ((param_7 != (undefined4 *)0x0) && ((double)CONCAT44(uStack_24,local_28) < _DAT_00658ec0))
      {
        *param_7 = 0;
      }
      DAT_00658f18 = local_2c;
      return local_48;
    }
  } while( true );
}


