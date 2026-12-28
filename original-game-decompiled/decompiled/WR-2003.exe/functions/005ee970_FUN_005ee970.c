
/* ==== FUN_005ee970 @ 005ee970 ==== 
 * signature: undefined FUN_005ee970(void)
 * body: 005ee970-005eed58
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ee970(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *local_3c;
  undefined4 *local_38;
  int local_34;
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
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_partitionall__partition_all_p_0065cc50);
  }
  local_3c = (int *)FUN_005dc7f0(param_3);
  DAT_00667da4 = 0;
  piVar6 = local_3c;
  for (iVar2 = param_3; iVar2 != 0; iVar2 = iVar2 + -1) {
    piVar6 = piVar6 + 1;
    *piVar6 = param_2;
    param_2 = param_2 + DAT_006677a4 * 8;
  }
  FUN_005dce40(local_3c,param_3);
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    piVar6 = (int *)(param_1 + 8);
    while (iVar2 != 0) {
      iVar2 = FUN_005de850(*(undefined4 *)(iVar2 + 8));
      if (-1 < iVar2) {
        local_3c[iVar2 + 1] = 0;
      }
      iVar2 = *piVar6;
      piVar6 = piVar6 + 1;
    }
  }
  iVar2 = FUN_005de850(DAT_006675bc);
  if (((-1 < iVar2) && (DAT_0066774c + -1 != iVar2)) && (-1 - DAT_00667750 != iVar2)) {
    local_3c[iVar2 + 1] = 0;
  }
  if (((DAT_006675c8 != 0) && (DAT_00667630 != 0)) &&
     ((DAT_00667600 == 0 && (iVar2 = FUN_005de850(DAT_006675c8), -1 < iVar2)))) {
    local_3c[iVar2 + 1] = 0;
  }
  if (DAT_00667588 == 0) {
    if (DAT_00667600 == 0) {
      local_10 = (double)CONCAT44(DAT_0066757c,DAT_00667578);
    }
    else {
      local_10 = (double)CONCAT44(DAT_0066757c,DAT_00667578) * 4.0;
      if (local_10 < _DAT_00667de0 + _DAT_00667de0) {
        local_10 = _DAT_00667de0 + _DAT_00667de0;
      }
    }
    DAT_006684c0 = (DAT_006677ac - DAT_006677a4) + -1;
    local_38 = DAT_00667d68;
    iVar2 = DAT_00667d9c;
    if (DAT_00667d68 != (undefined4 *)0x0) {
      do {
        puVar7 = local_38;
        if (local_38[0xc] == 0) break;
        puVar1 = local_38 + 0x10;
        local_24 = iVar2 + -1;
        uVar3 = FUN_005dc4a0(param_3 / iVar2 + 100);
        *puVar1 = uVar3;
        iVar2 = 0;
        local_34 = 0;
        if (local_3c == (int *)0x0) {
LAB_005eec71:
          FUN_005dc270(puVar1);
        }
        else {
          iVar5 = local_3c[1];
          iVar4 = FUN_005dc790(local_3c);
          puVar7 = local_38;
          if (iVar4 < 1) goto LAB_005eec71;
          local_2c = 4;
          local_30 = 4;
          local_28 = iVar4;
          do {
            if (iVar5 != 0) {
              DAT_006683b0 = DAT_006683b0 + 1;
              FUN_005efe50(iVar5,local_38,&local_18);
              if (local_10 <= (double)CONCAT44(uStack_14,local_18)) {
                DAT_00667da4 = DAT_00667da4 + 1;
                if (iVar2 == 0) {
                  local_20 = local_18;
                  uStack_1c = uStack_14;
                  iVar2 = iVar5;
                }
                else if ((double)CONCAT44(uStack_14,local_18) <=
                         (double)CONCAT44(uStack_1c,local_20)) {
                  FUN_005dbc20(puVar1,iVar5);
                }
                else {
                  FUN_005dbc20(puVar1,iVar2);
                  local_20 = local_18;
                  uStack_1c = uStack_14;
                  iVar2 = iVar5;
                }
              }
              else {
                local_34 = local_34 + 1;
                *(int *)(local_30 + (int)local_3c) = iVar5;
                local_30 = local_30 + 4;
              }
            }
            iVar5 = *(int *)(local_2c + 4 + (int)local_3c);
            local_2c = local_2c + 4;
            local_28 = local_28 + -1;
          } while (local_28 != 0);
          puVar7 = local_38;
          if (iVar2 == 0) goto LAB_005eec71;
          FUN_005dbc20(puVar1,iVar2);
          *local_38 = local_20;
          local_38[1] = uStack_1c;
          puVar7 = local_38;
        }
        FUN_005dce40(local_3c,local_34);
        local_38 = (undefined4 *)puVar7[0xc];
        param_3 = local_34;
        iVar2 = local_24;
      } while (local_38 != (undefined4 *)0x0);
      if (DAT_00667588 != 0) goto LAB_005eecbd;
    }
    if (((DAT_00667600 == 0) && (DAT_006675d8 == 0)) && (DAT_006675dc == 0)) goto LAB_005eed10;
  }
LAB_005eecbd:
  DAT_00667dfc = 1;
  if (local_3c != (int *)0x0) {
    iVar2 = local_3c[1];
    iVar5 = FUN_005dc790(local_3c);
    if (0 < iVar5) {
      iVar4 = 4;
      do {
        if (iVar2 != 0) {
          FUN_005eef80(iVar2,DAT_00667d68);
        }
        iVar2 = *(int *)(iVar4 + 4 + (int)local_3c);
        iVar4 = iVar4 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  DAT_00667dfc = 0;
LAB_005eed10:
  DAT_006683b0 = DAT_006683b0 + DAT_006683a8;
  DAT_006683a8 = 0;
  FUN_005dc8c0(&local_3c);
  if (3 < DAT_006675d0) {
    FUN_005e7b60(DAT_00667d68,0,1);
  }
  return;
}


