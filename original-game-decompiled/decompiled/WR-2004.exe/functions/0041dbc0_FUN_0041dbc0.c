
/* ==== FUN_0041dbc0 @ 0041dbc0 ==== 
 * signature: undefined FUN_0041dbc0(void)
 * body: 0041dbc0-0041dc8f
 */

float * __thiscall FUN_0041dbc0(float *param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  
  param_1[0x11] = param_3;
  param_1[0x10] = param_2;
  if (*(int *)((int)param_3 + 0x40) == 0) {
    uVar3 = FUN_00421b30(param_3);
    *(undefined4 *)((int)param_3 + 0x40) = uVar3;
  }
  if ((*(char *)((int)param_3 + 0x78) < '\b') &&
     (**(int **)((int)param_3 + 0x40) < *(int *)(*(int *)((int)param_3 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  FUN_00421e40((int)param_2 + 4,param_1);
  pfVar1 = param_1 + 0xc;
  FUN_00421f50((int)param_2 + 0x34,pfVar1);
  fVar2 = *(float *)((int)param_2 + 0x44);
  param_1[0x12] = fVar2;
  param_1[8] = fVar2 * *pfVar1 + *param_1;
  param_1[9] = fVar2 * param_1[0xd] + param_1[1];
  param_1[10] = fVar2 * param_1[0xe] + param_1[2];
  param_1[4] = *param_1;
  param_1[5] = param_1[1];
  param_1[6] = param_1[2];
  fVar2 = param_1[0x12] * 0.5;
  param_1[4] = fVar2 * *pfVar1 + param_1[4];
  param_1[5] = fVar2 * param_1[0xd] + param_1[5];
  param_1[6] = fVar2 * param_1[0xe] + param_1[6];
  return param_1;
}


