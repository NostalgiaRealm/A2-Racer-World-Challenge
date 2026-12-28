
/* ==== FUN_005e2e80 @ 005e2e80 ==== 
 * signature: undefined FUN_005e2e80(void)
 * body: 005e2e80-005e3251
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e2e80(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  local_20 = 0xffffffff;
  uStack_1c = 0xffefffff;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_partitionall__partition_all_p_0064e680);
  }
  local_38 = (int *)FUN_005d0ea0(param_3);
  DAT_006596ec = 0;
  piVar5 = local_38;
  for (iVar2 = param_3; iVar2 != 0; iVar2 = iVar2 + -1) {
    piVar5 = piVar5 + 1;
    *piVar5 = param_2;
    param_2 = param_2 + DAT_006590ec * 8;
  }
  FUN_005d14e0(local_38,param_3);
  if (param_1 != 0) {
    piVar5 = (int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 4);
    while (iVar2 != 0) {
      piVar5 = piVar5 + 1;
      iVar2 = FUN_005d2ec0(*(undefined4 *)(iVar2 + 8));
      if (-1 < iVar2) {
        local_38[iVar2 + 1] = 0;
      }
      iVar2 = *piVar5;
    }
  }
  iVar2 = FUN_005d2ec0(DAT_00658f04);
  if (((-1 < iVar2) && (DAT_00659094 + -1 != iVar2)) && (-1 - DAT_00659098 != iVar2)) {
    local_38[iVar2 + 1] = 0;
  }
  if (((DAT_00658f10 != 0) && (DAT_00658f78 != 0)) &&
     ((DAT_00658f48 == 0 && (iVar2 = FUN_005d2ec0(DAT_00658f10), -1 < iVar2)))) {
    local_38[iVar2 + 1] = 0;
  }
  if (DAT_00658ed0 == 0) {
    if (DAT_00658f48 == 0) {
      local_10 = (double)CONCAT44(DAT_00658ec4,DAT_00658ec0);
    }
    else {
      local_10 = (double)CONCAT44(DAT_00658ec4,DAT_00658ec0) * 4.0;
      if (local_10 < _DAT_00659728 + _DAT_00659728) {
        local_10 = _DAT_00659728 + _DAT_00659728;
      }
    }
    DAT_00659e08 = (DAT_006590f4 - DAT_006590ec) + -1;
    local_34 = DAT_006596b0;
    iVar2 = DAT_006596e4;
    if (DAT_006596b0 != (undefined4 *)0x0) {
      do {
        puVar6 = local_34;
        iVar4 = 0;
        if (local_34[0xc] == 0) break;
        puVar1 = local_34 + 0x10;
        local_28 = iVar2 + -1;
        uVar3 = FUN_005d0b40(param_3 / iVar2 + 100);
        *puVar1 = uVar3;
        local_30 = 0;
        if (local_38 == (int *)0x0) {
LAB_005e316a:
          FUN_005d0910(puVar1);
        }
        else {
          iVar2 = local_38[1];
          local_2c = 0;
          local_24 = FUN_005d0e40(local_38);
          puVar6 = local_34;
          if (local_24 < 1) goto LAB_005e316a;
          do {
            if (iVar2 != 0) {
              DAT_00659cf8 = DAT_00659cf8 + 1;
              FUN_005e4320(iVar2,local_34,&local_18);
              if (local_10 <= (double)CONCAT44(uStack_14,local_18)) {
                DAT_006596ec = DAT_006596ec + 1;
                if (iVar4 == 0) {
                  local_20 = local_18;
                  uStack_1c = uStack_14;
                  iVar4 = iVar2;
                }
                else if ((double)CONCAT44(uStack_14,local_18) <=
                         (double)CONCAT44(uStack_1c,local_20)) {
                  FUN_005d02c0(puVar1,iVar2);
                }
                else {
                  FUN_005d02c0(puVar1,iVar4);
                  local_20 = local_18;
                  uStack_1c = uStack_14;
                  iVar4 = iVar2;
                }
              }
              else {
                local_38[local_30 + 1] = iVar2;
                local_30 = local_30 + 1;
              }
            }
            iVar2 = local_38[local_2c + 2];
            local_2c = local_2c + 1;
          } while (local_2c < local_24);
          puVar6 = local_34;
          if (iVar4 == 0) goto LAB_005e316a;
          FUN_005d02c0(puVar1,iVar4);
          *local_34 = local_20;
          local_34[1] = uStack_1c;
          puVar6 = local_34;
        }
        FUN_005d14e0(local_38,local_30);
        local_34 = (undefined4 *)puVar6[0xc];
        param_3 = local_30;
        iVar2 = local_28;
      } while (local_34 != (undefined4 *)0x0);
      if (DAT_00658ed0 != 0) goto LAB_005e31b6;
    }
    if (((DAT_00658f48 == 0) && (DAT_00658f20 == 0)) && (DAT_00658f24 == 0)) goto LAB_005e3209;
  }
LAB_005e31b6:
  DAT_00659744 = 1;
  if (local_38 != (int *)0x0) {
    iVar2 = local_38[1];
    iVar7 = 0;
    iVar4 = FUN_005d0e40(local_38);
    if (0 < iVar4) {
      do {
        if (iVar2 != 0) {
          FUN_005e3480(iVar2,DAT_006596b0);
        }
        iVar2 = local_38[iVar7 + 2];
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4);
    }
  }
  DAT_00659744 = 0;
LAB_005e3209:
  DAT_00659cf8 = DAT_00659cf8 + DAT_00659cf0;
  DAT_00659cf0 = 0;
  FUN_005d0f70(&local_38);
  if (3 < DAT_00658f18) {
    FUN_005dc110(DAT_006596b0,0,1);
  }
  return;
}


