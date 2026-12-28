
/* ==== FUN_00435df0 @ 00435df0 ==== 
 * signature: undefined FUN_00435df0(void)
 * body: 00435df0-00435f9f
 */

void __thiscall FUN_00435df0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x98);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x98);
  FUN_0041fff0(param_1 + 0x28,&local_20);
  FUN_0041fff0(param_1 + 0x58,&local_30);
  fVar6 = local_20 - local_30;
  fVar7 = local_1c - local_2c;
  fVar8 = local_18 - local_28;
  fVar10 = (float10)FUN_0041ee20();
  if (fVar10 < (float10)1e-10) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x74);
  fVar2 = *(float *)(param_1 + 0x7c);
  FUN_004361f0(uVar4,uVar5,param_1 + 0x58,param_1 + 0x28,&local_10);
  fVar9 = fVar6 * local_10 + local_c * fVar7 + local_8 * fVar8;
  if (0.0 <= fVar9) {
    fVar3 = *(float *)(param_1 + 0x98);
  }
  else {
    fVar3 = *(float *)(param_1 + 0x80);
  }
  local_38 = (float)((fVar10 - (float10)fVar1) * (float10)fVar2) - fVar3 * fVar9;
  fVar2 = -local_38;
  fVar1 = -*(float *)(param_1 + 0x9c);
  if ((fVar1 <= fVar2) && (fVar1 = fVar2, *(float *)(param_1 + 0x9c) < fVar2)) {
    fVar1 = *(float *)(param_1 + 0x9c);
  }
  local_38 = local_38 * *param_2;
  fVar1 = fVar1 * *param_2;
  local_40 = fVar6 * local_38;
  local_3c = fVar7 * local_38;
  local_38 = fVar8 * local_38;
  FUN_004372d0(&local_30,&local_40);
  local_40 = fVar6 * fVar1;
  local_3c = fVar7 * fVar1;
  local_38 = fVar8 * fVar1;
  FUN_004372d0(&local_20,&local_40);
  return;
}


