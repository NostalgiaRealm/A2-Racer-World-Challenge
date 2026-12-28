
/* ==== FUN_005a6270 @ 005a6270 ==== 
 * signature: undefined FUN_005a6270(void)
 * body: 005a6270-005a65d0
 */

uint FUN_005a6270(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 char param_6,undefined4 *param_7,float *param_8,float *param_9,float *param_10)

{
  float fVar1;
  float10 fVar2;
  float fVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined4 uVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_3c = *param_4 - *param_3;
  local_38 = param_4[1] - param_3[1];
  local_34 = param_4[2] - param_3[2];
  local_30 = *param_5 - *param_3;
  local_2c = param_5[1] - param_3[1];
  local_28 = param_5[2] - param_3[2];
  local_24 = local_28 * param_2[1] - local_2c * param_2[2];
  local_20 = local_30 * param_2[2] - local_28 * *param_2;
  local_1c = local_2c * *param_2 - local_30 * param_2[1];
  fVar3 = local_24 * local_3c + local_20 * local_38 + local_1c * local_34;
  if (fVar3 < 1e-05) {
    uVar4 = CONCAT22((short)((uint)param_5 >> 0x10),
                     (ushort)(fVar3 < -1e-05) << 8 | (ushort)NAN(fVar3) << 10 |
                     (ushort)(fVar3 == -1e-05) << 0xe);
    if ((fVar3 < -1e-05 || (fVar3 == -1e-05) != 0) &&
       (uVar4 = CONCAT31((int3)(uVar4 >> 8),param_6), param_6 == '\0')) {
      FUN_0040e7d0(*param_1 - *param_3,param_1[1] - param_3[1],param_1[2] - param_3[2]);
      fVar1 = local_24 * local_c + local_8 * local_20 + local_4 * local_1c;
      *param_9 = fVar1;
      uVar4 = CONCAT22(extraout_var_01,
                       (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                       (ushort)(fVar1 == 0.0) << 0xe);
      if ((fVar1 < 0.0 || (fVar1 == 0.0) != 0) &&
         (uVar4 = CONCAT22(extraout_var_01,
                           (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                           (ushort)(fVar1 == fVar3) << 0xe), fVar1 >= fVar3)) {
        FUN_0040d120(&local_18,&local_3c);
        fVar1 = local_14 * param_2[1] + local_10 * param_2[2] + local_18 * *param_2;
        *param_10 = fVar1;
        uVar4 = CONCAT22(extraout_var_02,
                         (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
        if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
          fVar1 = fVar1 + *param_9;
          uVar4 = CONCAT22(extraout_var_02,
                           (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                           (ushort)(fVar1 == fVar3) << 0xe);
          if (fVar1 >= fVar3) {
            fVar7 = (float10)FUN_004536d0(&local_18);
            *param_8 = (float)fVar7;
            fVar2 = (float10)0.0;
            uVar4 = CONCAT22(extraout_var_03,
                             (ushort)(fVar7 < fVar2) << 8 | (ushort)(NAN(fVar7) || NAN(fVar2)) << 10
                             | (ushort)(fVar7 == fVar2) << 0xe);
            if (fVar7 < fVar2 || (fVar7 == fVar2) != 0) goto LAB_005a6567;
          }
        }
      }
    }
  }
  else {
    FUN_0040e7d0(*param_1 - *param_3,param_1[1] - param_3[1],param_1[2] - param_3[2]);
    fVar1 = local_24 * local_18 + local_14 * local_20 + local_10 * local_1c;
    *param_9 = fVar1;
    uVar4 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.0) << 0xe);
    if ((fVar1 >= 0.0) &&
       (uVar4 = CONCAT22(extraout_var,
                         (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                         (ushort)(fVar1 == fVar3) << 0xe), fVar1 < fVar3 || (fVar1 == fVar3) != 0))
    {
      FUN_0040e7d0(local_14 * local_34 - local_10 * local_38,
                   local_10 * local_3c - local_34 * local_18,
                   local_38 * local_18 - local_14 * local_3c);
      fVar1 = local_8 * param_2[1] + local_4 * param_2[2] + local_c * *param_2;
      *param_10 = fVar1;
      uVar4 = CONCAT22(extraout_var_00,
                       (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                       (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 >= 0.0) {
        fVar1 = fVar1 + *param_9;
        uVar4 = CONCAT22(extraout_var_00,
                         (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                         (ushort)(fVar1 == fVar3) << 0xe);
        if (fVar1 < fVar3 || (fVar1 == fVar3) != 0) {
          fVar1 = local_30 * local_c + local_8 * local_2c + local_4 * local_28;
          *param_8 = fVar1;
          if (fVar1 < 0.0) {
            return CONCAT22(extraout_var_00,
                            (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
          }
LAB_005a6567:
          fVar3 = 1.0 / fVar3;
          *param_9 = fVar3 * *param_9;
          *param_10 = fVar3 * *param_10;
          fVar1 = *param_8;
          *param_8 = fVar3 * fVar1;
          uVar5 = FUN_004096e0(&local_c,fVar3 * fVar1,param_2);
          puVar6 = (undefined4 *)FUN_00411f00(&local_18,uVar5);
          *param_7 = *puVar6;
          param_7[1] = puVar6[1];
          uVar5 = puVar6[2];
          param_7[2] = uVar5;
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}


