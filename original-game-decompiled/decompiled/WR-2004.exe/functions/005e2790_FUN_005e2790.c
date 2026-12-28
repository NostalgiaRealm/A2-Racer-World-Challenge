
/* ==== FUN_005e2790 @ 005e2790 ==== 
 * signature: undefined FUN_005e2790(void)
 * body: 005e2790-005e2c05
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e2790(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_1c = 0;
  local_14 = 0;
  if (0 < DAT_00658f18) {
    uVar2 = FUN_005d2ec0(param_1,*(undefined4 *)(param_2 + 0x4c));
    FUN_00553791(DAT_0065969c,s_qh_findhorizon__find_horizon_for_0064e5d4,uVar2);
  }
  *param_4 = 0;
  *param_3 = 0;
  DAT_00659e20 = DAT_00659e20 + 1;
  FUN_005d2f30(param_2);
  FUN_005d1620(param_2);
  DAT_006596c4 = 1;
  if ((*(uint *)(param_2 + 0x50) & 0x40000) != 0) {
    *param_3 = *param_3 + 1;
  }
  DAT_006596c0 = param_2;
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x400;
  *(undefined4 *)(param_2 + 0x20) = 0;
  if (3 < DAT_00658f18) {
    FUN_005dbfb0(s_visible_0064e5cc,param_2,0,0,0);
  }
  DAT_00659780 = DAT_00659780 + 1;
  local_18 = DAT_006596c0;
  if (DAT_006596c0 != 0) {
    do {
      if ((*(uint *)(local_18 + 0x50) & 0x400) == 0) break;
      iVar1 = *(int *)(local_18 + 0x3c);
      *(int *)(local_18 + 0x48) = DAT_00659780;
      if (iVar1 != 0) {
        piVar3 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          if (*(int *)(iVar1 + 0x48) != DAT_00659780) {
            *(int *)(iVar1 + 0x48) = DAT_00659780;
            DAT_00659cc8 = DAT_00659cc8 + 1;
            FUN_005e4320(param_1,iVar1,&local_10);
            if ((double)CONCAT44(uStack_c,local_10) <= (double)CONCAT44(DAT_00658f6c,DAT_00658f68))
            {
              if ((double)CONCAT44(uStack_c,local_10) <= -_DAT_00658f38) {
                *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xff7fffff;
              }
              else {
                *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x800000;
                DAT_00659968 = DAT_00659968 + 1;
                if ((((DAT_00659704 != 0) && (DAT_00658f88 == 0)) && (DAT_00658f40 == 0)) &&
                   (_DAT_00659718 < 8.988465674311579e+307)) {
                  if (DAT_00658f18 != 0) {
                    FUN_00553791(DAT_0065969c,s_qh_precision__qhull_restart_beca_0064e52c,
                                 s_coplanar_horizon_0064e518);
                  }
                    /* WARNING: Subroutine does not return */
                  _longjmp((int *)&DAT_0065962c,3);
                }
                local_14 = local_14 + 1;
                if (DAT_00658f48 != 0) {
                  if ((double)CONCAT44(uStack_c,local_10) <= 0.0) {
                    if ((double)CONCAT44(uStack_c,local_10) <
                        (double)CONCAT44(DAT_0065973c,DAT_00659738)) {
                      DAT_00659738 = local_10;
                      DAT_0065973c = uStack_c;
                    }
                  }
                  else {
                    if ((double)CONCAT44(DAT_0065972c,DAT_00659728) <
                        (double)CONCAT44(uStack_c,local_10)) {
                      DAT_00659728 = local_10;
                      DAT_0065972c = uStack_c;
                    }
                    if ((double)CONCAT44(DAT_00659734,DAT_00659730) <
                        (double)CONCAT44(uStack_c,local_10)) {
                      DAT_00659730 = local_10;
                      DAT_00659734 = uStack_c;
                    }
                    if (*(double *)(iVar1 + 8) < (double)CONCAT44(uStack_c,local_10)) {
                      *(undefined4 *)(iVar1 + 8) = local_10;
                      *(undefined4 *)(iVar1 + 0xc) = uStack_c;
                    }
                  }
                }
                if (1 < DAT_00658f18) {
                  uVar2 = FUN_005d2ec0(param_1,*(undefined4 *)(iVar1 + 0x4c),local_10,uStack_c,
                                       DAT_00658f68,DAT_00658f6c);
                  FUN_00553791(DAT_0065969c,s_qh_findhorizon__point_p_d_is_cop_0064e570,uVar2);
                }
              }
              DAT_00659df0 = DAT_00659df0 + 1;
              local_1c = local_1c + 1;
              if ((*(uint *)(iVar1 + 0x50) & 0x40000) != 0) {
                *param_4 = *param_4 + 1;
              }
              if (3 < DAT_00658f18) {
                pcVar4 = s_horizon_0064e568;
                goto LAB_005e2ac7;
              }
            }
            else {
              DAT_00659e20 = DAT_00659e20 + 1;
              FUN_005d2f30(iVar1);
              FUN_005d1620(iVar1);
              *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x400;
              *(undefined4 *)(iVar1 + 0x20) = 0;
              DAT_006596c4 = DAT_006596c4 + 1;
              if ((*(uint *)(iVar1 + 0x50) & 0x40000) != 0) {
                *param_3 = *param_3 + 1;
              }
              if (3 < DAT_00658f18) {
                pcVar4 = s_visible_0064e5cc;
LAB_005e2ac7:
                FUN_005dbfb0(pcVar4,iVar1,0,0,0);
              }
            }
          }
          iVar1 = *piVar3;
        }
      }
      local_18 = *(int *)(local_18 + 0x30);
    } while (local_18 != 0);
    if (local_1c != 0) goto LAB_005e2bb2;
  }
  if (((DAT_00659704 != 0) && (DAT_00658f88 == 0)) &&
     ((DAT_00658f40 == 0 && (_DAT_00659718 < 8.988465674311579e+307)))) {
    if (DAT_00658f18 != 0) {
      FUN_00553791(DAT_0065969c,s_qh_precision__qhull_restart_beca_0064e52c,s_empty_horizon_0064e558
                  );
    }
                    /* WARNING: Subroutine does not return */
    _longjmp((int *)&DAT_0065962c,3);
  }
  uVar2 = FUN_005d2ec0(param_1);
  FUN_00553791(DAT_0065969c,s_qhull_precision_error__qh_findho_0064e4c0,uVar2);
  FUN_005dc110(DAT_006596b0,0,1);
  FUN_005dbda0(3,0,0);
LAB_005e2bb2:
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_findhorizon___d_horizon_facet_0064e470,local_1c,*param_4,
                 DAT_006596c4,*param_3,local_14);
  }
  if ((3 < DAT_00658f18) && (DAT_006596e4 < 0x32)) {
    FUN_005d7300();
  }
  return;
}


