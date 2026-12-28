
/* ==== FUN_00582520 @ 00582520 ==== 
 * signature: undefined FUN_00582520(void)
 * body: 00582520-0058296a
 */

undefined4
FUN_00582520(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            float param_5,float param_6,undefined4 param_7,float *param_8,float *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 extraout_EDX;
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
  
  iVar5 = FUN_00581b10(param_7,param_4,param_5,param_6,param_1,param_2,&param_6,&local_24,&param_5,
                       &local_c);
  if (iVar5 != 0) {
    uVar1 = param_3[1];
    uVar2 = *param_3;
    FUN_005819d0(uVar2,uVar1,param_3[2],&local_24,&local_30);
    FUN_005819d0(uVar2,uVar1,extraout_EDX,&local_c,&local_18);
    if (0.0 <= local_30) {
      if (0.0 <= local_2c) {
        if (0.0 <= local_28) {
          if (param_6 < *param_8) {
            *param_8 = param_6;
            *param_9 = local_24;
            param_9[1] = local_20;
            param_9[2] = local_1c;
          }
          return 1;
        }
        if (0.0 <= local_10) {
          local_28 = local_28 / (local_28 - local_10);
          fVar3 = 1.0 - local_28;
          if ((0.0 <= local_28 * local_18 + fVar3 * local_30) &&
             (0.0 <= local_14 * local_28 + fVar3 * local_2c)) {
            fVar4 = local_28 * param_5 + fVar3 * param_6;
            if (*param_8 <= fVar4) {
              return 1;
            }
            *param_8 = fVar4;
            *param_9 = local_24 * fVar3 + local_c * local_28;
            param_9[1] = local_20 * fVar3 + local_8 * local_28;
            param_9[2] = local_1c * fVar3 + local_4 * local_28;
            return 1;
          }
        }
      }
      else if (0.0 <= local_14) {
        local_2c = local_2c / (local_2c - local_14);
        fVar3 = 1.0 - local_2c;
        if ((0.0 <= local_2c * local_18 + fVar3 * local_30) &&
           (0.0 <= local_10 * local_2c + fVar3 * local_28)) {
          fVar4 = local_2c * param_5 + fVar3 * param_6;
          if (*param_8 <= fVar4) {
            return 1;
          }
          *param_8 = fVar4;
          *param_9 = local_24 * fVar3 + local_c * local_2c;
          param_9[1] = local_20 * fVar3 + local_8 * local_2c;
          param_9[2] = local_1c * fVar3 + local_4 * local_2c;
          return 1;
        }
      }
    }
    else if (0.0 <= local_18) {
      local_30 = local_30 / (local_30 - local_18);
      fVar3 = 1.0 - local_30;
      if ((0.0 <= local_14 * local_30 + fVar3 * local_2c) &&
         (0.0 <= local_10 * local_30 + fVar3 * local_28)) {
        fVar4 = local_30 * param_5 + fVar3 * param_6;
        if (*param_8 <= fVar4) {
          return 1;
        }
        *param_8 = fVar4;
        *param_9 = local_24 * fVar3 + local_c * local_30;
        param_9[1] = local_20 * fVar3 + local_8 * local_30;
        param_9[2] = local_1c * fVar3 + local_4 * local_30;
        return 1;
      }
    }
  }
  return 0;
}


