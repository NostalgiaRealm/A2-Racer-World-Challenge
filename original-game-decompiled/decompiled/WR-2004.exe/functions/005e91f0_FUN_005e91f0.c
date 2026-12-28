
/* ==== FUN_005e91f0 @ 005e91f0 ==== 
 * signature: undefined FUN_005e91f0(void)
 * body: 005e91f0-005e959d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e91f0(double *param_1,int param_2,int param_3,int param_4,int param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  iVar7 = 0;
  if (0 < param_3) {
    iVar5 = param_4 - (int)param_1;
    do {
      pdVar4 = (double *)(iVar5 + (int)param_1);
      local_38 = *(double *)((int)pdVar4 + (param_5 - param_4));
      if ((local_38 <= 8.988465674311579e+307) || (-8.988465674311579e+307 <= *pdVar4)) {
        local_28 = 0xffffffff;
        uStack_24 = 0x7fefffff;
        local_30 = 0xffffffff;
        uStack_2c = 0xffefffff;
        pdVar6 = param_1;
        for (iVar8 = param_2; iVar8 != 0; iVar8 = iVar8 + -1) {
          if (*pdVar6 < (double)CONCAT44(uStack_24,local_28)) {
            local_28 = *(undefined4 *)pdVar6;
            uStack_24 = *(undefined4 *)((int)pdVar6 + 4);
          }
          if ((double)CONCAT44(uStack_2c,local_30) < *pdVar6) {
            local_30 = *(undefined4 *)pdVar6;
            uStack_2c = *(undefined4 *)((int)pdVar6 + 4);
          }
          pdVar6 = pdVar6 + param_3;
        }
        if (8.988465674311579e+307 < local_38) {
          local_38 = (double)CONCAT44(uStack_2c,local_30);
        }
        local_40 = *(undefined4 *)pdVar4;
        uStack_3c = *(undefined4 *)((int)pdVar4 + 4);
        if (*pdVar4 < -8.988465674311579e+307) {
          local_40 = local_28;
          uStack_3c = uStack_24;
        }
        if (((DAT_00658ef0 != 0) && (iVar7 == param_3 + -1)) &&
           (local_38 < (double)CONCAT44(uStack_3c,local_40))) {
          FUN_004238b0(s_qhull_input_error___Qb_d__or__QB_006502b0,iVar7,iVar7,(undefined4)local_38,
                       local_38._4_4_,local_40,uStack_3c);
          FUN_005dbda0(1,0,0);
        }
        dVar1 = (double)CONCAT44(uStack_2c,local_30) - (double)CONCAT44(uStack_24,local_28);
        uStack_20 = local_38 - (double)CONCAT44(uStack_3c,local_40);
        if ((_DAT_00659568 <= uStack_20) || (uStack_20 <= -_DAT_00659568)) {
          if ((dVar1 / uStack_20 <= _DAT_00659568) && (-_DAT_00659568 <= dVar1 / uStack_20))
          goto LAB_005e9432;
          uStack_20 = uStack_20 / dVar1;
        }
        else {
          dVar2 = uStack_20;
          if (uStack_20 < 0.0) {
            dVar2 = -uStack_20;
          }
          dVar3 = dVar1;
          if (dVar1 < 0.0) {
            dVar3 = -dVar1;
          }
          if (dVar3 <= dVar2) {
LAB_005e9432:
            uStack_20 = 0.0;
            FUN_004238b0(s_qhull_input_error___d_th_dimensi_00650240,iVar7,local_40,uStack_3c,
                         (undefined4)local_38,local_38._4_4_,local_28,uStack_24,local_30,uStack_2c);
            FUN_005dbda0(1,0,0);
          }
          else {
            uStack_20 = uStack_20 / dVar1;
          }
        }
        dVar1 = ((double)CONCAT44(uStack_2c,local_30) * (double)CONCAT44(uStack_3c,local_40) -
                (double)CONCAT44(uStack_24,local_28) * local_38) / dVar1;
        pdVar4 = param_1;
        for (iVar8 = param_2; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pdVar4 = uStack_20 * *pdVar4 + dVar1;
          pdVar4 = pdVar4 + param_3;
        }
        pdVar4 = param_1;
        iVar8 = param_2;
        if (local_38 <= (double)CONCAT44(uStack_3c,local_40)) {
          dVar3 = (double)CONCAT44(uStack_3c,local_40);
          dVar2 = local_38;
        }
        else {
          dVar3 = local_38;
          dVar2 = (double)CONCAT44(uStack_3c,local_40);
        }
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          if (dVar3 < *pdVar4) {
            *pdVar4 = dVar3;
          }
          if (*pdVar4 < dVar2) {
            *pdVar4 = dVar2;
          }
          pdVar4 = pdVar4 + param_3;
        }
        if (DAT_00658f18 != 0) {
          FUN_00553791(DAT_0065969c,s_qh_scalepoints__scaled__d_th_coo_006501c8,iVar7,local_28,
                       uStack_24,local_30,uStack_2c,local_40,uStack_3c,(undefined4)local_38,
                       local_38._4_4_,param_2,(undefined4)uStack_20,uStack_20._4_4_,dVar1);
        }
      }
      iVar7 = iVar7 + 1;
      param_1 = param_1 + 1;
    } while (iVar7 < param_3);
  }
  return;
}


