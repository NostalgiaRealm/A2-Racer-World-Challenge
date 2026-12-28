
/* ==== FUN_0049ba80 @ 0049ba80 ==== 
 * signature: undefined FUN_0049ba80(void)
 * body: 0049ba80-0049bc95
 */

void __thiscall FUN_0049ba80(int param_1,float param_2,undefined4 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 *local_8;
  float local_4;
  
  local_4 = (float)((*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac)) / 2);
  local_8 = (undefined4 *)((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) / 2);
  *(float *)(param_1 + 0x94) = param_2 / (float)(int)local_8;
  if (*(float *)(param_1 + 0x94) < -1.0) {
    *(undefined4 *)(param_1 + 0x94) = 0xbf800000;
  }
  if (1.0 < *(float *)(param_1 + 0x94)) {
    *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x94);
  FUN_00498900(&local_8,0);
  pfVar1 = (float *)(local_8 + 6);
  local_8[5] = local_8[6];
  local_8[4] = uVar3;
  fVar6 = (float10)FUN_00499a00(uVar3,0x3a83126f);
  fVar6 = (float10)FUN_00499a80((float)fVar6,0x3a83126f);
  *pfVar1 = (float)fVar6;
  if (local_8 != (undefined4 *)0x0) {
    iVar4 = local_8[1];
    local_8[1] = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  *(float *)(param_1 + 0x98) = -((float)param_3 / (float)(int)local_4);
  if (*(float *)(param_1 + 0x98) < -1.0) {
    *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
  }
  if (1.0 < *(float *)(param_1 + 0x98)) {
    *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x98);
  FUN_00498900(&param_3,1);
  puVar5 = param_3;
  pfVar1 = (float *)(param_3 + 6);
  param_3[4] = uVar3;
  pfVar2 = (float *)(param_3 + 5);
  *pfVar2 = (float)param_3[6];
  fVar6 = (float10)FUN_00499a00(uVar3,0x3a83126f);
  if (*(char *)(puVar5 + 9) != '\0') {
    local_4 = *(float *)(puVar5[3] + 0x18) * (float)puVar5[8];
    if (fVar6 <= (float10)0.001) {
      fVar6 = (float10)*pfVar2 - (float10)local_4;
    }
    else {
      fVar6 = (float10)(*(float *)(puVar5[3] + 0x18) * (float)puVar5[7]) + (float10)*pfVar2;
    }
    if ((float10)0.0 <= fVar6) {
      if ((float10)1.0 < fVar6) {
        fVar6 = (float10)1.0;
      }
    }
    else {
      fVar6 = (float10)0.0;
    }
  }
  *pfVar1 = (float)fVar6;
  if (param_3 != (undefined4 *)0x0) {
    iVar4 = param_3[1];
    param_3[1] = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (param_3[1] = -1, param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)(1);
    }
  }
  return;
}


