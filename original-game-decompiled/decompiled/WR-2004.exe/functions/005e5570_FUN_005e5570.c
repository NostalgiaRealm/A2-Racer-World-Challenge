
/* ==== FUN_005e5570 @ 005e5570 ==== 
 * signature: undefined FUN_005e5570(void)
 * body: 005e5570-005e585c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5570(double *param_1,uint param_2,int param_3,double *param_4,undefined4 *param_5)

{
  double dVar1;
  double *pdVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  uint local_18;
  int local_14;
  undefined8 local_10;
  
  local_10 = 0.0;
  if (param_2 == 2) {
    local_10 = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1]);
  }
  else if (param_2 == 3) {
    local_10 = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  }
  else if (param_2 == 4) {
    local_10 = SQRT(*param_1 * *param_1 +
                    param_1[1] * param_1[1] + param_1[2] * param_1[2] + param_1[3] * param_1[3]);
  }
  else if (4 < (int)param_2) {
    pdVar2 = param_1 + 4;
    local_10 = *param_1 * *param_1 +
               param_1[1] * param_1[1] + param_1[2] * param_1[2] + param_1[3] * param_1[3];
    for (iVar4 = param_2 - 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      dVar1 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      local_10 = dVar1 * dVar1 + local_10;
    }
    local_10 = SQRT(local_10);
  }
  if (param_4 != (double *)0x0) {
    if (*param_4 <= local_10) {
      *param_5 = 0;
    }
    else {
      *param_5 = 1;
    }
  }
  if (local_10 < _DAT_00659c10) {
    _DAT_00659c10 = local_10;
  }
  if (local_10 <= _DAT_00659570) {
    if (local_10 == 0.0) {
      if (param_2 != 0) {
        *param_1 = SQRT(1.0 / (double)(int)param_2);
        pdVar2 = param_1 + 1;
        for (uVar3 = param_2 * 8 - 5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pdVar2 = *(undefined4 *)param_1;
          param_1 = (double *)((int)param_1 + 4);
          pdVar2 = (double *)((int)pdVar2 + 4);
        }
        return;
      }
    }
    else {
      if (param_3 == 0) {
        local_10 = -local_10;
      }
      local_18 = param_2;
      pdVar2 = param_1;
      if (param_2 != 0) {
        while( true ) {
          local_18 = local_18 - 1;
          fVar5 = (float10)FUN_005e6f60(*(undefined4 *)pdVar2,*(undefined4 *)((int)pdVar2 + 4),
                                        (undefined4)local_10,local_10._4_4_,DAT_00659568,
                                        DAT_0065956c,&local_14);
          if (local_14 != 0) break;
          *pdVar2 = (double)fVar5;
          pdVar2 = pdVar2 + 1;
          if (local_18 == 0) {
            return;
          }
        }
        pdVar2 = (double *)FUN_005e7e30(param_1,param_2);
        if (local_10 * *pdVar2 < 0.0) {
          dVar1 = -1.0;
        }
        else {
          dVar1 = 1.0;
        }
        for (iVar4 = (param_2 & 0x1fffffff) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)param_1 = 0;
          param_1 = (double *)((int)param_1 + 4);
        }
        *pdVar2 = dVar1;
        DAT_00659c30 = DAT_00659c30 + 1;
        if (DAT_00658f18 != 0) {
          FUN_00553791(DAT_0065969c,s_qh_normalize__norm__2_2g_too_sma_0064f404,(undefined4)local_10
                       ,local_10._4_4_,DAT_00659710);
          return;
        }
      }
    }
  }
  else {
    if (param_3 == 0) {
      local_10 = -local_10;
    }
    local_10 = 1.0 / local_10;
    *param_1 = local_10 * *param_1;
    param_1[1] = local_10 * param_1[1];
    if (param_2 != 2) {
      if (param_2 == 3) {
        param_1[2] = local_10 * param_1[2];
        return;
      }
      if (param_2 == 4) {
        param_1[2] = local_10 * param_1[2];
        param_1[3] = local_10 * param_1[3];
        return;
      }
      if (4 < (int)param_2) {
        iVar4 = param_2 - 4;
        param_1[2] = local_10 * param_1[2];
        param_1[3] = local_10 * param_1[3];
        pdVar2 = param_1 + 4;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pdVar2 = local_10 * *pdVar2;
          pdVar2 = pdVar2 + 1;
        }
      }
    }
  }
  return;
}


