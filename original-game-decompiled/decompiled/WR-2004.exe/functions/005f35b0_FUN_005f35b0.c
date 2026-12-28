
/* ==== FUN_005f35b0 @ 005f35b0 ==== 
 * signature: undefined FUN_005f35b0(void)
 * body: 005f35b0-005f38f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005f35b0(int param_1,double *param_2,double *param_3,double *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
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
  iVar1 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)param_2 = 0xffffffff;
  *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
  if (DAT_006590ec * 2 + 0x14 < iVar1) {
    _DAT_006598f0 = _DAT_006598f0 + 1;
    local_2c = 1;
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar2 = FUN_005e5290(param_1);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
    }
  }
  if ((DAT_006590ec + 0xf < iVar1) && (*(int *)(param_1 + 0x38) != 0)) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + 4);
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      do {
        piVar3 = piVar3 + 1;
        if ((*(uint *)(iVar1 + 0xc) & 0x4000000) != 0) {
          iVar4 = *(int *)(iVar1 + 4);
          if (iVar4 == param_1) {
            iVar4 = *(int *)(iVar1 + 8);
          }
          if (local_2c == 0) {
            fVar5 = (float10)FUN_005e5430(param_1,iVar4,&local_10,&local_18);
LAB_005f36ed:
            local_20 = (double)fVar5;
          }
          else {
            DAT_006598f8 = DAT_006598f8 + 1;
            FUN_005e4320(*(undefined4 *)(param_1 + 0x28),iVar4,&local_20);
            local_20 = (double)DAT_006590ec * local_20;
            local_18 = local_20;
            if (local_20 < 0.0) {
              fVar5 = -(float10)local_20;
              local_18 = 0.0;
              local_10 = local_20;
              goto LAB_005f36ed;
            }
          }
          if (local_20 < *param_2) {
            *param_3 = local_10;
            *param_4 = local_18;
            *(undefined4 *)param_2 = (undefined4)local_20;
            *(undefined4 *)((int)param_2 + 4) = local_20._4_4_;
            local_30 = iVar4;
          }
        }
        iVar1 = *piVar3;
      } while (iVar1 != 0);
      if (local_30 != 0) goto LAB_005f387e;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  local_24 = 0;
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 4);
    local_28 = (int *)(iVar1 + 4);
    if (iVar4 != 0) {
      do {
        local_28 = local_28 + 1;
        if (local_2c == 0) {
          fVar5 = (float10)FUN_005e5430(param_1,iVar4,&local_10,&local_18);
LAB_005f380b:
          local_20 = (double)fVar5;
        }
        else {
          DAT_006598f8 = DAT_006598f8 + 1;
          FUN_005e4320(*(undefined4 *)(param_1 + 0x28),iVar4,&local_20);
          local_20 = (double)DAT_006590ec * local_20;
          local_18 = local_20;
          if (local_20 < 0.0) {
            fVar5 = -(float10)local_20;
            local_18 = 0.0;
            local_10 = local_20;
            goto LAB_005f380b;
          }
        }
        if (local_20 < *param_2) {
          *param_3 = local_10;
          *param_4 = local_18;
          *(undefined4 *)param_2 = (undefined4)local_20;
          *(undefined4 *)((int)param_2 + 4) = local_20._4_4_;
          local_30 = iVar4;
        }
        iVar4 = *local_28;
      } while (iVar4 != 0);
      if (local_30 != 0) goto LAB_005f387e;
    }
  }
  FUN_004238b0(s_qhull_internal_error__qh_findbes_00653248,*(undefined4 *)(param_1 + 0x4c));
  FUN_005dbda0(5,param_1,0);
LAB_005f387e:
  if (local_2c != 0) {
    FUN_005e5430(param_1,local_30,param_3,param_4);
  }
  if (2 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_findbestneighbor__f_d_is_best_006531d8,
                 *(undefined4 *)(local_30 + 0x4c),*(undefined4 *)(param_1 + 0x4c),local_2c,local_24,
                 *(undefined4 *)param_2,*(undefined4 *)((int)param_2 + 4),*(undefined4 *)param_3,
                 *(undefined4 *)((int)param_3 + 4),*(undefined4 *)param_4,
                 *(undefined4 *)((int)param_4 + 4));
  }
  return local_30;
}


