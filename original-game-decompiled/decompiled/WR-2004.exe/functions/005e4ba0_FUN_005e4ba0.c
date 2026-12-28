
/* ==== FUN_005e4ba0 @ 005e4ba0 ==== 
 * signature: undefined FUN_005e4ba0(void)
 * body: 005e4ba0-005e4f06
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005e4ba0(undefined4 param_1,int param_2,double *param_3,undefined4 *param_4,int *param_5)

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
  
  iVar2 = DAT_00658f18;
  local_10 = 0xffffffff;
  local_c = 0xffefffff;
  local_20 = 0xffffffff;
  local_1c = 0xffefffff;
  local_30 = 0;
  local_2c = 0;
  if (param_2 == 0) {
    if (DAT_00658f48 == 0) {
      FUN_00553791(DAT_0065969c,s_qhull_internal_error__qh_findbes_0064f238,DAT_00659710);
    }
    else {
      FUN_00553791(DAT_0065969c,s_qhull_precision_error__qh_findbe_0064f280);
    }
    FUN_005dbda0(5,0,0);
  }
  if ((DAT_00658ed0 == 0) && (param_4 != (undefined4 *)0x0)) {
    if (DAT_00658f48 == 0) {
      local_18 = (double)CONCAT44(DAT_00658ec4,DAT_00658ec0);
    }
    else {
      local_18 = (double)CONCAT44(DAT_00658ec4,DAT_00658ec0) * 4.0;
      if (local_18 < _DAT_00659728 + _DAT_00659728) {
        local_18 = _DAT_00659728 + _DAT_00659728;
      }
    }
  }
  else {
    local_18 = 1.79769313486232e+308;
  }
  if (((DAT_006590a0 != 0) && (-1 < DAT_006590a8)) &&
     (iVar3 = FUN_005d2ec0(param_1), DAT_006590a8 == iVar3)) {
    DAT_00658f18 = DAT_006590a0;
    FUN_00553791(DAT_0065969c,s_qh_findbestnew__point_p_d_facet_f_0064f1f8,DAT_006590a8,
                 *(undefined4 *)(param_2 + 0x4c),(undefined4)local_18,local_18._4_4_);
    FUN_00553791(DAT_0065969c,s_Last_point_added_to_hull_was_p_d_0064f100,DAT_00659710);
    FUN_00553791(DAT_0065969c,s_Last_merge_was___d__0064f0e8,DAT_00659df8);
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
      iVar3 = DAT_006596bc;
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
              FUN_005e4320(param_1,iVar3,param_3);
              *param_5 = *param_5 + 1;
              if ((*(byte *)(iVar3 + 0x52) & 1) == 0) {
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
             ((double)CONCAT44(DAT_00658ec4,DAT_00658ec0) <= (double)CONCAT44(local_1c,local_20)))
            && ((double)CONCAT44(local_c,local_10) < (double)CONCAT44(local_1c,local_20))))) {
          *(undefined4 *)param_3 = local_20;
          local_30 = local_2c;
          local_c = local_1c;
        }
        else {
          *(undefined4 *)param_3 = local_10;
        }
        *(undefined4 *)((int)param_3 + 4) = local_c;
        if ((param_4 != (undefined4 *)0x0) &&
           (*param_3 < (double)CONCAT44(DAT_00658ec4,DAT_00658ec0))) {
          *param_4 = 0;
        }
        DAT_00658f18 = iVar2;
        return local_30;
      }
    }
    FUN_005e4320(param_1,iVar3,param_3);
    *param_5 = *param_5 + 1;
    if ((*(byte *)(iVar3 + 0x52) & 1) == 0) {
      if ((double)CONCAT44(local_c,local_10) < *param_3) {
        dVar1 = *param_3;
        local_c = *(undefined4 *)((int)param_3 + 4);
        local_10 = *(undefined4 *)param_3;
        local_30 = iVar3;
        goto joined_r0x005e4dd8;
      }
    }
    else if ((double)CONCAT44(local_1c,local_20) < *param_3) {
      dVar1 = *param_3;
      local_20 = *(undefined4 *)param_3;
      local_1c = *(undefined4 *)((int)param_3 + 4);
      local_2c = iVar3;
joined_r0x005e4dd8:
      if (local_18 <= dVar1) {
        DAT_00658f18 = iVar2;
        return iVar3;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x30);
  } while( true );
}


