
/* ==== FUN_005f21a0 @ 005f21a0 ==== 
 * signature: undefined FUN_005f21a0(void)
 * body: 005f21a0-005f23cf
 */

float10 FUN_005f21a0(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  dVar3 = 0.0;
  local_18 = 0.0;
  iVar5 = 0;
  local_28 = -1.79769313486232e+308;
  local_20 = 0.0;
  if (0 < param_3) {
    do {
      if ((DAT_00667738 == 0) || (dVar2 = local_20, iVar5 != param_3 + -1)) {
        if ((DAT_006675a8 == 0) || (iVar5 != param_3 + -1)) {
          dVar2 = -1.79769313486232e+308;
          uVar1 = param_1 + DAT_006677a4 * param_2 * 8;
          local_30 = 1.79769313486232e+308;
          if (param_1 < uVar1) {
            uVar4 = param_1;
            do {
              if (dVar2 < *(double *)(uVar4 + iVar5 * 8)) {
                dVar2 = *(double *)(uVar4 + iVar5 * 8);
              }
              if (*(double *)(uVar4 + iVar5 * 8) < local_30) {
                local_30 = *(double *)(uVar4 + iVar5 * 8);
              }
              uVar4 = uVar4 + DAT_006677a4 * 8;
            } while (uVar4 < uVar1);
          }
          if (local_20 < dVar2 - local_30) {
            local_20 = dVar2 - local_30;
          }
          if (dVar2 < -local_30) {
            dVar2 = -local_30;
          }
        }
        else {
          dVar2 = local_28 * local_28 + local_28 * local_28;
        }
      }
      dVar3 = dVar2 + dVar3;
      if (local_28 < dVar2) {
        local_28 = dVar2;
      }
      iVar5 = iVar5 + 1;
      local_18 = dVar3;
    } while (iVar5 < param_3);
  }
  local_30 = SQRT((double)DAT_006677a4) * local_28;
  if (local_18 < local_30) {
    local_30 = local_18;
  }
  dVar3 = ((double)DAT_006677a4 * local_30 * 1.01 + local_28) * 2.220446049250313e-16;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_distround___2_2g_maxabs__2_2g_0065dc9c,dVar3,(undefined4)local_28
                 ,local_28._4_4_,(undefined4)local_18,local_18._4_4_,(undefined4)local_30,
                 local_30._4_4_);
  }
  fVar6 = (float10)dVar3 * (float10)30000.0;
  if (fVar6 < (float10)6.661338147750939e-12) {
    fVar6 = (float10)6.661338147750939e-12;
  }
  local_28 = (double)fVar6;
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_detjoggle__joggle__2_2g_maxwi_0065dc70,local_28,
                 (undefined4)local_20,local_20._4_4_);
    fVar6 = (float10)local_28;
  }
  return fVar6;
}


