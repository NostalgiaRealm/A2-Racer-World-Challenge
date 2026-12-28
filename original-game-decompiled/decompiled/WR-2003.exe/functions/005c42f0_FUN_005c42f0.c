
/* ==== FUN_005c42f0 @ 005c42f0 ==== 
 * signature: undefined FUN_005c42f0(void)
 * body: 005c42f0-005c4730
 */

void __thiscall
FUN_005c42f0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float afStack_a4 [6];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float afStack_70 [4];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 *local_4;
  
  local_40 = *param_5;
  local_38 = *param_3;
  local_2c = param_4[1];
  local_3c = *param_4;
  local_20 = param_5[2];
  local_30 = param_5[1];
  local_18 = param_3[2];
  local_10 = -(param_5[1] * param_2[1] + param_5[2] * param_2[2] + *param_2 * *param_5);
  local_28 = param_3[1];
  local_1c = param_4[2];
  local_4 = (undefined4 *)0x3f800000;
  local_14 = 0;
  local_24 = 0;
  local_34 = 0;
  local_c = -(*param_2 * *param_4 + param_4[1] * param_2[1] + param_4[2] * param_2[2]);
  local_8 = -(param_2[1] * param_3[1] + param_3[2] * param_2[2] + *param_2 * *param_3);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),2,&local_40);
  *(float *)(param_1 + 0x124) = *param_5;
  *(float *)(param_1 + 0x128) = param_5[1];
  *(float *)(param_1 + 300) = param_5[2];
  *(float *)(param_1 + 0x13c) = *param_5;
  *(float *)(param_1 + 0x140) = param_5[1];
  *(float *)(param_1 + 0x144) = param_5[2];
  *(float *)(param_1 + 0x130) = *param_4;
  *(float *)(param_1 + 0x134) = param_4[1];
  *(float *)(param_1 + 0x138) = param_4[2];
  *(float *)(param_1 + 0x148) = *param_4;
  *(float *)(param_1 + 0x14c) = param_4[1];
  *(float *)(param_1 + 0x150) = param_4[2];
  iVar6 = *(int *)(param_1 + 0x104);
  if (iVar6 != 0) {
    fVar3 = param_2[1];
    fVar1 = param_5[2];
    fVar4 = param_2[2];
    fVar2 = param_5[1];
    fVar5 = *param_2;
    *(float *)(iVar6 + 0x1f4c) = *param_5;
    *(float *)(iVar6 + 0x1f58) = fVar2;
    *(float *)(iVar6 + 0x1f64) = fVar1;
    fVar1 = param_4[2];
    fVar2 = param_4[1];
    *(float *)(iVar6 + 0x1f50) = *param_4;
    *(float *)(iVar6 + 0x1f5c) = fVar2;
    *(float *)(iVar6 + 0x1f68) = fVar1;
    FUN_00409770(2,*local_4,local_4[1],local_4[2]);
    *(float *)(iVar6 + 0x1f70) = fVar5;
    *(float *)(iVar6 + 0x1f74) = fVar3;
    *(float *)(iVar6 + 0x1f78) = fVar4;
  }
  *(float *)(param_1 + 0x178) = param_3[4];
  fVar1 = param_3[5];
  fVar2 = param_3[4];
  *(float *)(param_1 + 0x17c) = fVar1 - fVar2;
  fStack_84 = param_3[1] - *param_3;
  fVar1 = 1.0 / (fVar1 - fVar2);
  if (*(int *)(*(int *)(param_1 + 0x100) + 0x1f8) == 0) {
    afStack_a4[0] = 2.0 / fStack_84;
    fStack_84 = -((param_3[1] + *param_3) / fStack_84);
  }
  else {
    afStack_a4[0] = -2.0 / fStack_84;
    fStack_84 = (param_3[1] + *param_3) / fStack_84;
  }
  afStack_a4[4] = 0.0;
  uStack_74 = 0;
  afStack_a4[5] = 2.0 / (param_3[2] - param_3[3]);
  afStack_a4[1] = 0.0;
  afStack_70[0] = 0.0;
  afStack_a4[2] = 0.0;
  uStack_8c = 0;
  afStack_a4[3] = 0.0;
  uStack_88 = 0;
  uStack_78 = 0x3f800000;
  afStack_70[2] = 0.0;
  fStack_80 = -((param_3[3] + param_3[2]) / (param_3[2] - param_3[3]));
  fStack_7c = fVar1 * param_3[5];
  fVar2 = param_3[5];
  fVar3 = param_3[4];
  *(float *)(param_1 + 0x1e8) = fStack_7c;
  afStack_70[1] = -(fVar1 * fVar2 * fVar3);
  *(float *)(param_1 + 0x1f8) = afStack_70[1];
  (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),3,afStack_a4);
  pfVar7 = afStack_70;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar7 = 0.0;
    pfVar7 = pfVar7 + 1;
  }
  afStack_70[0] = (float)__ftol();
  afStack_70[1] = (float)__ftol();
  afStack_70[2] = (float)__ftol();
  afStack_70[3] = (float)__ftol();
  uStack_60 = 0;
  uStack_5c = 0x3f800000;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x34))(*(int **)(param_1 + 0x28),afStack_70);
  iVar6 = *(int *)(param_1 + 0x100);
  if (iVar6 != 0) {
    fVar1 = param_3[5];
    fVar2 = param_3[4];
    *(float *)(iVar6 + 0x174) = fVar2;
    *(float *)(iVar6 + 0x178) = fVar1;
    *(float *)(iVar6 + 0x17c) = fVar1 - fVar2;
  }
  return;
}


