
/* ==== FUN_00453d20 @ 00453d20 ==== 
 * signature: undefined FUN_00453d20(void)
 * body: 00453d20-00453f8b
 */

void FUN_00453d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 float *param_5,float *param_6,undefined4 *param_7,float *param_8)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [4];
  float fStack_8;
  float fStack_4;
  
  pcVar2 = *(code **)(&DAT_00663b20 + param_4 * 4);
  (*(code *)(&DAT_006640bc)[param_4])(param_1,param_2,param_3,&local_3c);
  (*pcVar2)(param_1,param_2,param_3,&fStack_30);
  fVar1 = local_3c * local_3c + fStack_34 * fStack_34 + fStack_38 * fStack_38;
  fVar3 = 1.0 / SQRT(fVar1);
  fStack_24 = local_3c * fVar3;
  fStack_20 = fStack_38 * fVar3;
  *param_5 = fStack_24;
  fStack_1c = fStack_34 * fVar3;
  param_5[1] = fStack_20;
  param_5[2] = fStack_1c;
  fVar4 = fStack_28 * fStack_38 - fStack_2c * fStack_34;
  fVar5 = fStack_34 * fStack_30 - fStack_28 * local_3c;
  fVar6 = fStack_2c * local_3c - fStack_38 * fStack_30;
  fVar3 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) * fVar3 * fVar3;
  *param_8 = fVar3;
  if (ABS(fVar3) <= 1e-06) {
    *param_8 = 0.0;
    if ((1e-06 < ABS(*param_5)) || (1e-06 < ABS(param_5[1]))) {
      *param_6 = param_5[1];
      fVar1 = *param_5;
      param_6[2] = 0.0;
      param_6[1] = -fVar1;
    }
    else {
      param_6[2] = param_5[1];
      fVar1 = param_5[2];
      *param_6 = 0.0;
      param_6[1] = -fVar1;
    }
  }
  else {
    fVar3 = fStack_30 * local_3c + fStack_28 * fStack_34 + fStack_2c * fStack_38;
    fStack_18 = local_3c * fVar3;
    fStack_14 = fStack_38 * fVar3;
    fStack_8 = fStack_2c * fVar1;
    fStack_4 = fStack_28 * fVar1;
    fStack_24 = fStack_30 * fVar1 - fStack_18;
    fStack_20 = fStack_8 - fStack_14;
    *param_6 = fStack_24;
    fStack_1c = fStack_4 - fVar3 * fStack_34;
    param_6[1] = fStack_20;
    param_6[2] = fStack_1c;
  }
  fVar1 = SQRT(param_6[2] * param_6[2] + param_6[1] * param_6[1] + *param_6 * *param_6);
  if (fVar1 <= 1e-06) {
    *param_6 = 0.0;
    param_6[1] = 0.0;
    param_6[2] = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    *param_6 = fVar1 * *param_6;
    param_6[1] = fVar1 * param_6[1];
    param_6[2] = fVar1 * param_6[2];
  }
  puVar7 = (undefined4 *)FUN_0040d120(auStack_c,param_6);
  *param_7 = *puVar7;
  param_7[1] = puVar7[1];
  param_7[2] = puVar7[2];
  return;
}


