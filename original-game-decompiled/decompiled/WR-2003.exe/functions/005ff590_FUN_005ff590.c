
/* ==== FUN_005ff590 @ 005ff590 ==== 
 * signature: undefined FUN_005ff590(void)
 * body: 005ff590-005ff8d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005ff590(int param_1,double *param_2,double *param_3,double *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  int local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = 0;
  local_2c = 0;
  local_24 = 1;
  iVar1 = FUN_005dc790(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)param_2 = 0xffffffff;
  *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
  if (DAT_006677a4 * 2 + 0x14 < iVar1) {
    _DAT_00667fa8 = _DAT_00667fa8 + 1;
    local_2c = 1;
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar2 = FUN_005f0e50(param_1);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
    }
  }
  if ((DAT_006677a4 + 0xf < iVar1) && (iVar1 = *(int *)(param_1 + 0x38), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 4);
    local_28 = (int *)(iVar1 + 8);
    if (iVar3 != 0) {
      do {
        if ((*(uint *)(iVar3 + 0xc) & 0x4000000) != 0) {
          iVar1 = *(int *)(iVar3 + 4);
          if (iVar1 == param_1) {
            iVar1 = *(int *)(iVar3 + 8);
          }
          if (local_2c == 0) {
            fVar4 = (float10)FUN_005f0ff0(param_1,iVar1,&local_10,&local_18);
LAB_005ff6cd:
            local_20 = (double)fVar4;
          }
          else {
            DAT_00667fb0 = DAT_00667fb0 + 1;
            FUN_005efe50(*(undefined4 *)(param_1 + 0x28),iVar1,&local_20);
            local_20 = (double)DAT_006677a4 * local_20;
            local_18 = local_20;
            if (local_20 < 0.0) {
              fVar4 = -(float10)local_20;
              local_18 = 0.0;
              local_10 = local_20;
              goto LAB_005ff6cd;
            }
          }
          if (local_20 < *param_2) {
            *param_3 = local_10;
            *param_4 = local_18;
            *(undefined4 *)param_2 = (undefined4)local_20;
            *(undefined4 *)((int)param_2 + 4) = local_20._4_4_;
            local_30 = iVar1;
          }
        }
        iVar3 = *local_28;
        local_28 = local_28 + 1;
      } while (iVar3 != 0);
      if (local_30 != 0) goto LAB_005ff862;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  local_24 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    local_28 = (int *)(iVar1 + 8);
    if (iVar3 != 0) {
      do {
        if (local_2c == 0) {
          fVar4 = (float10)FUN_005f0ff0(param_1,iVar3,&local_10,&local_18);
LAB_005ff7e8:
          local_20 = (double)fVar4;
        }
        else {
          DAT_00667fb0 = DAT_00667fb0 + 1;
          FUN_005efe50(*(undefined4 *)(param_1 + 0x28),iVar3,&local_20);
          local_20 = (double)DAT_006677a4 * local_20;
          local_18 = local_20;
          if (local_20 < 0.0) {
            fVar4 = -(float10)local_20;
            local_18 = 0.0;
            local_10 = local_20;
            goto LAB_005ff7e8;
          }
        }
        if (local_20 < *param_2) {
          *param_3 = local_10;
          *param_4 = local_18;
          *(undefined4 *)param_2 = (undefined4)local_20;
          *(undefined4 *)((int)param_2 + 4) = local_20._4_4_;
          local_30 = iVar3;
        }
        iVar3 = *local_28;
        local_28 = local_28 + 1;
      } while (iVar3 != 0);
      if (local_30 != 0) goto LAB_005ff862;
    }
  }
  FUN_00424060(s_qhull_internal_error__qh_findbes_0066175c,*(undefined4 *)(param_1 + 0x4c));
  FUN_005e77f0(5,param_1,0);
LAB_005ff862:
  if (local_2c != 0) {
    FUN_005f0ff0(param_1,local_30,param_3,param_4);
  }
  if (2 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_findbestneighbor__f_d_is_best_006616ec,
                 *(undefined4 *)(local_30 + 0x4c),*(undefined4 *)(param_1 + 0x4c),local_2c,local_24,
                 *(undefined4 *)param_2,*(undefined4 *)((int)param_2 + 4),*(undefined4 *)param_3,
                 *(undefined4 *)((int)param_3 + 4),*(undefined4 *)param_4,
                 *(undefined4 *)((int)param_4 + 4));
  }
  return local_30;
}


