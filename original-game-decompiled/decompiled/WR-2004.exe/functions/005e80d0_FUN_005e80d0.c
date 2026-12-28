
/* ==== FUN_005e80d0 @ 005e80d0 ==== 
 * signature: undefined FUN_005e80d0(void)
 * body: 005e80d0-005e84a8
 */

void FUN_005e80d0(int param_1,int param_2,double *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  int local_24;
  int iStack_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  pdVar5 = (double *)0x0;
  pdVar4 = (double *)0x0;
  local_1c = 0;
  local_18 = 0xffffffff;
  uStack_14 = 0x7fefffff;
  local_10 = -1.79769313486232e+308;
  local_24 = FUN_005d0e40(*param_5);
  if (local_24 < 2) {
    iVar1 = FUN_005d0e40(param_2);
    if (iVar1 < 2) {
      for (pdVar3 = param_3; pdVar3 < param_3 + DAT_006590ec * param_4;
          pdVar3 = pdVar3 + DAT_006590ec) {
        if (pdVar3 != DAT_00658f04) {
          if (local_10 < *pdVar3) {
            local_10 = *pdVar3;
            pdVar5 = pdVar3;
          }
          if (*pdVar3 < (double)CONCAT44(uStack_14,local_18)) {
            uStack_14 = *(undefined4 *)((int)pdVar3 + 4);
            local_18 = *(int *)pdVar3;
            pdVar4 = pdVar3;
          }
        }
      }
    }
    else if (param_2 != 0) {
      puVar6 = (undefined4 *)(param_2 + 4);
      pdVar3 = *(double **)(param_2 + 4);
      while (pdVar3 != (double *)0x0) {
        puVar6 = puVar6 + 1;
        if (local_10 < *pdVar3) {
          local_10 = *pdVar3;
          pdVar5 = pdVar3;
        }
        if (*pdVar3 < (double)CONCAT44(uStack_14,local_18)) {
          local_18 = *(int *)pdVar3;
          uStack_14 = *(undefined4 *)((int)pdVar3 + 4);
          pdVar4 = pdVar3;
        }
        pdVar3 = (double *)*puVar6;
      }
    }
    FUN_005d1530(param_5,pdVar4);
    iVar1 = FUN_005d0e40(*param_5);
    if (iVar1 < 2) {
      FUN_005d1530(param_5,pdVar5);
    }
    local_24 = FUN_005d0e40(*param_5);
    if (local_24 < 2) {
      FUN_005e39b0(s_input_has_same_x_coordinate_0064ff14);
      if (DAT_006590ec + 1 < DAT_00659dd8) {
        if (DAT_0065969c != 0) {
          iVar1 = FUN_005d0e40(param_2);
          FUN_004238b0(s_qhull_precision_error__qh_maxsim_0064feb0,iVar1 + param_4);
        }
        uVar8 = 3;
      }
      else {
        if (DAT_0065969c != 0) {
          FUN_004238b0(s_qhull_input_error__input_is_less_0064fe50,DAT_006590ec);
        }
        uVar8 = 1;
      }
      FUN_005dbda0(uVar8,0,0);
    }
  }
  local_18 = param_1 + 1;
  if (local_24 < local_18) {
    do {
      pdVar5 = (double *)0x0;
      local_10 = -1.79769313486232e+308;
      if (param_2 == 0) {
LAB_005e8343:
        DAT_00659dd0 = DAT_00659dd0 + 1;
        if (pdVar5 == (double *)0x0) {
          if (DAT_00658f18 != 0) {
            FUN_00553791(DAT_0065969c,s_qh_maxsimplex__searching_all_poi_0064fe0c,local_24 + 1);
          }
        }
        else if (DAT_00658f18 != 0) {
          uVar8 = FUN_005d2ec0(pdVar5,(undefined4)local_10,local_10._4_4_);
          FUN_00553791(DAT_0065969c,s_qh_maxsimplex__searching_all_poi_0064fdb0,local_24 + 1,uVar8);
        }
        iVar1 = DAT_006590ec * param_4;
        for (pdVar4 = param_3; pdVar4 < param_3 + iVar1; pdVar4 = pdVar4 + DAT_006590ec) {
          if ((pdVar4 != DAT_00658f04) && (iVar2 = FUN_005d09a0(*param_5,pdVar4), iVar2 == 0)) {
            fVar7 = (float10)FUN_005e6e30(pdVar4,*param_5,local_24,&iStack_20);
            if (fVar7 < (float10)0.0) {
              fVar7 = -fVar7;
            }
            if ((float10)local_10 < fVar7) {
              local_10 = (double)fVar7;
              local_1c = iStack_20;
              pdVar5 = pdVar4;
            }
          }
        }
      }
      else {
        pdVar4 = *(double **)(param_2 + 4);
        puVar6 = (undefined4 *)(param_2 + 4);
        if (pdVar4 == (double *)0x0) goto LAB_005e8343;
        do {
          puVar6 = puVar6 + 1;
          iVar1 = FUN_005d09a0(*param_5,pdVar4);
          if (iVar1 == 0) {
            fVar7 = (float10)FUN_005e6e30(pdVar4,*param_5,local_24,&iStack_20);
            if (fVar7 < (float10)0.0) {
              fVar7 = -fVar7;
            }
            if ((float10)local_10 < fVar7) {
              local_10 = (double)fVar7;
              local_1c = iStack_20;
              pdVar5 = pdVar4;
            }
          }
          pdVar4 = (double *)*puVar6;
        } while (pdVar4 != (double *)0x0);
        if ((pdVar5 == (double *)0x0) || (local_1c != 0)) goto LAB_005e8343;
      }
      if (pdVar5 == (double *)0x0) {
        FUN_004238b0(s_qhull_internal_error__qh_maxsimp_0064fd68);
        FUN_005dbda0(5,0,0);
      }
      FUN_005d02c0(param_5,pdVar5);
      if (0 < DAT_00658f18) {
        uVar8 = FUN_005d2ec0(pdVar5,local_24 + 1,(undefined4)local_10,local_10._4_4_);
        FUN_00553791(DAT_0065969c,s_qh_maxsimplex__selected_point_p__0064fd20,uVar8);
      }
      local_24 = local_24 + 1;
    } while (local_24 < local_18);
  }
  return;
}


