
/* ==== FUN_005f3d70 @ 005f3d70 ==== 
 * signature: undefined FUN_005f3d70(void)
 * body: 005f3d70-005f414f
 */

void FUN_005f3d70(int param_1,int param_2,double *param_3,int param_4,undefined4 *param_5)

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
  local_24 = FUN_005dc790(*param_5);
  if (local_24 < 2) {
    iVar1 = FUN_005dc790(param_2);
    if (iVar1 < 2) {
      for (pdVar3 = param_3; pdVar3 < param_3 + DAT_006677a4 * param_4;
          pdVar3 = pdVar3 + DAT_006677a4) {
        if (pdVar3 != DAT_006675bc) {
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
    FUN_005dce90(param_5,pdVar4);
    iVar1 = FUN_005dc790(*param_5);
    if (iVar1 < 2) {
      FUN_005dce90(param_5,pdVar5);
    }
    local_24 = FUN_005dc790(*param_5);
    if (local_24 < 2) {
      FUN_005ef4c0(s_input_has_same_x_coordinate_0065e488);
      if (DAT_006677a4 + 1 < DAT_00668490) {
        if (DAT_00667d54 != 0) {
          iVar1 = FUN_005dc790(param_2);
          FUN_00424060(s_qhull_precision_error__qh_maxsim_0065e424,iVar1 + param_4);
        }
        uVar8 = 3;
      }
      else {
        if (DAT_00667d54 != 0) {
          FUN_00424060(s_qhull_input_error__input_is_less_0065e3c8,DAT_006677a4);
        }
        uVar8 = 1;
      }
      FUN_005e77f0(uVar8,0,0);
    }
  }
  local_18 = param_1 + 1;
  if (local_24 < local_18) {
    do {
      pdVar5 = (double *)0x0;
      local_10 = -1.79769313486232e+308;
      if (param_2 == 0) {
LAB_005f3fea:
        DAT_00668488 = DAT_00668488 + 1;
        if (pdVar5 == (double *)0x0) {
          if (DAT_006675d0 != 0) {
            FUN_005592e1(DAT_00667d54,s_qh_maxsimplex__searching_all_poi_0065e388,local_24 + 1);
          }
        }
        else if (DAT_006675d0 != 0) {
          uVar8 = FUN_005de850(pdVar5,(undefined4)local_10,local_10._4_4_);
          FUN_005592e1(DAT_00667d54,s_qh_maxsimplex__searching_all_poi_0065e32c,local_24 + 1,uVar8);
        }
        iVar1 = DAT_006677a4 * param_4;
        for (pdVar4 = param_3; pdVar4 < param_3 + iVar1; pdVar4 = pdVar4 + DAT_006677a4) {
          if ((pdVar4 != DAT_006675bc) && (iVar2 = FUN_005dc300(*param_5,pdVar4), iVar2 == 0)) {
            fVar7 = (float10)FUN_005f2a60(pdVar4,*param_5,local_24,&iStack_20);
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
        puVar6 = (undefined4 *)(param_2 + 8);
        if (pdVar4 == (double *)0x0) goto LAB_005f3fea;
        do {
          iVar1 = FUN_005dc300(*param_5,pdVar4);
          if (iVar1 == 0) {
            fVar7 = (float10)FUN_005f2a60(pdVar4,*param_5,local_24,&iStack_20);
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
          puVar6 = puVar6 + 1;
        } while (pdVar4 != (double *)0x0);
        if ((pdVar5 == (double *)0x0) || (local_1c != 0)) goto LAB_005f3fea;
      }
      if (pdVar5 == (double *)0x0) {
        FUN_00424060(s_qhull_internal_error__qh_maxsimp_0065e2e8);
        FUN_005e77f0(5,0,0);
      }
      FUN_005dbc20(param_5,pdVar5);
      if (0 < DAT_006675d0) {
        uVar8 = FUN_005de850(pdVar5,local_24 + 1,(undefined4)local_10,local_10._4_4_);
        FUN_005592e1(DAT_00667d54,s_qh_maxsimplex__selected_point_p__0065e2a0,uVar8);
      }
      local_24 = local_24 + 1;
    } while (local_24 < local_18);
  }
  return;
}


