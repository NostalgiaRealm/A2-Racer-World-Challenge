
/* ==== FUN_005ee290 @ 005ee290 ==== 
 * signature: undefined FUN_005ee290(void)
 * body: 005ee290-005ee708
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ee290(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_1c = 0;
  local_14 = 0;
  if (0 < DAT_006675d0) {
    uVar4 = FUN_005de850(param_1,*(undefined4 *)(param_2 + 0x4c));
    FUN_005592e1(DAT_00667d54,s_qh_findhorizon__find_horizon_for_0065cba8,uVar4);
  }
  *param_4 = 0;
  *param_3 = 0;
  DAT_006684d8 = DAT_006684d8 + 1;
  FUN_005de8c0(param_2);
  FUN_005dcf70(param_2);
  DAT_00667d7c = 1;
  if ((*(uint *)(param_2 + 0x50) & 0x40000) != 0) {
    *param_3 = *param_3 + 1;
  }
  DAT_00667d78 = param_2;
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x400;
  *(undefined4 *)(param_2 + 0x20) = 0;
  if (3 < DAT_006675d0) {
    FUN_005e7a00(s_visible_0065cba0,param_2,0,0,0);
  }
  DAT_00667e38 = DAT_00667e38 + 1;
  local_18 = DAT_00667d78;
  if (DAT_00667d78 != 0) {
    do {
      if ((*(uint *)(local_18 + 0x50) & 0x400) == 0) break;
      *(int *)(local_18 + 0x48) = DAT_00667e38;
      iVar1 = *(int *)(local_18 + 0x3c);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 4);
        piVar3 = (int *)(iVar1 + 8);
        while (iVar2 != 0) {
          if (*(int *)(iVar2 + 0x48) != DAT_00667e38) {
            *(int *)(iVar2 + 0x48) = DAT_00667e38;
            DAT_00668380 = DAT_00668380 + 1;
            FUN_005efe50(param_1,iVar2,&local_10);
            if ((double)CONCAT44(uStack_c,local_10) <= (double)CONCAT44(DAT_00667624,DAT_00667620))
            {
              if ((double)CONCAT44(uStack_c,local_10) <= -_DAT_006675f0) {
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xff7fffff;
              }
              else {
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x800000;
                DAT_00668020 = DAT_00668020 + 1;
                if ((((DAT_00667dbc != 0) && (DAT_00667640 == 0)) && (DAT_006675f8 == 0)) &&
                   (_DAT_00667dd0 < 8.988465674311579e+307)) {
                  if (DAT_006675d0 != 0) {
                    FUN_005592e1(DAT_00667d54,s_qh_precision__qhull_restart_beca_0065cb00,
                                 s_coplanar_horizon_0065caec);
                  }
                    /* WARNING: Subroutine does not return */
                  _longjmp((int *)&DAT_00667ce4,3);
                }
                local_14 = local_14 + 1;
                if (DAT_00667600 != 0) {
                  if ((double)CONCAT44(uStack_c,local_10) <= 0.0) {
                    if ((double)CONCAT44(uStack_c,local_10) <
                        (double)CONCAT44(DAT_00667df4,DAT_00667df0)) {
                      DAT_00667df0 = local_10;
                      DAT_00667df4 = uStack_c;
                    }
                  }
                  else {
                    if ((double)CONCAT44(DAT_00667de4,DAT_00667de0) <
                        (double)CONCAT44(uStack_c,local_10)) {
                      DAT_00667de0 = local_10;
                      DAT_00667de4 = uStack_c;
                    }
                    if ((double)CONCAT44(DAT_00667dec,DAT_00667de8) <
                        (double)CONCAT44(uStack_c,local_10)) {
                      DAT_00667de8 = local_10;
                      DAT_00667dec = uStack_c;
                    }
                    if (*(double *)(iVar2 + 8) < (double)CONCAT44(uStack_c,local_10)) {
                      *(undefined4 *)(iVar2 + 8) = local_10;
                      *(undefined4 *)(iVar2 + 0xc) = uStack_c;
                    }
                  }
                }
                if (1 < DAT_006675d0) {
                  uVar4 = FUN_005de850(param_1,*(undefined4 *)(iVar2 + 0x4c),local_10,uStack_c,
                                       DAT_00667620,DAT_00667624);
                  FUN_005592e1(DAT_00667d54,s_qh_findhorizon__point_p_d_is_cop_0065cb44,uVar4);
                }
              }
              DAT_006684a8 = DAT_006684a8 + 1;
              local_1c = local_1c + 1;
              if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
                *param_4 = *param_4 + 1;
              }
              if (3 < DAT_006675d0) {
                pcVar5 = s_horizon_0065cb3c;
                goto LAB_005ee5c2;
              }
            }
            else {
              DAT_006684d8 = DAT_006684d8 + 1;
              FUN_005de8c0(iVar2);
              FUN_005dcf70(iVar2);
              *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x400;
              *(undefined4 *)(iVar2 + 0x20) = 0;
              DAT_00667d7c = DAT_00667d7c + 1;
              if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
                *param_3 = *param_3 + 1;
              }
              if (3 < DAT_006675d0) {
                pcVar5 = s_visible_0065cba0;
LAB_005ee5c2:
                FUN_005e7a00(pcVar5,iVar2,0,0,0);
              }
            }
          }
          iVar2 = *piVar3;
          piVar3 = piVar3 + 1;
        }
      }
      local_18 = *(int *)(local_18 + 0x30);
    } while (local_18 != 0);
    if (local_1c != 0) goto LAB_005ee6b5;
  }
  if (((DAT_00667dbc != 0) && (DAT_00667640 == 0)) &&
     ((DAT_006675f8 == 0 && (_DAT_00667dd0 < 8.988465674311579e+307)))) {
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_precision__qhull_restart_beca_0065cb00,s_empty_horizon_0065cb2c
                  );
    }
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_00667ce4,3);
  }
  uVar4 = FUN_005de850(param_1);
  FUN_005592e1(DAT_00667d54,s_qhull_precision_error__qh_findho_0065ca94,uVar4);
  FUN_005e7b60(DAT_00667d68,0,1);
  FUN_005e77f0(3,0,0);
LAB_005ee6b5:
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_findhorizon___d_horizon_facet_0065ca44,local_1c,*param_4,
                 DAT_00667d7c,*param_3,local_14);
  }
  if ((3 < DAT_006675d0) && (DAT_00667d9c < 0x32)) {
    FUN_005e2cf0();
  }
  return;
}


