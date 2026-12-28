
/* ==== FUN_00434600 @ 00434600 ==== 
 * signature: undefined FUN_00434600(void)
 * body: 00434600-00434848
 */

void __thiscall FUN_00434600(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_40 [4];
  float local_30 [4];
  undefined1 local_20 [32];
  
  iVar2 = *(int *)(param_1 + 0x5c);
  local_40[0] = *(float *)(param_1 + 0x44);
  local_40[1] = (*(float *)(param_1 + 8) - *(float *)(iVar2 + 0x144)) * local_40[0];
  local_40[2] = (*(float *)(param_1 + 0xc) - *(float *)(iVar2 + 0x148)) * local_40[0];
  local_40[0] = (*(float *)(param_1 + 4) - *(float *)(iVar2 + 0x140)) * local_40[0];
  FUN_00428df0(local_40,iVar2 + 0xc0,-(*(float *)(param_1 + 0x48) * *param_2));
  fVar1 = param_2[1];
  fVar3 = param_2[1];
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar6 = 2;
  pfVar5 = (float *)(param_1 + 0x2c);
  do {
    if (*pfVar5 <= ABS(*(float *)(iVar2 + 0x20) * fVar1 * fVar1 * local_40[iVar6])) {
      fVar4 = *(float *)(iVar2 + 0x40) * *param_2 * *param_2 * *pfVar5;
      if (local_40[iVar6] < 0.0) {
        fVar4 = -fVar4;
      }
      local_40[iVar6] = fVar4;
    }
    iVar6 = iVar6 + -1;
    pfVar5 = pfVar5 + -1;
  } while (-1 < iVar6);
  FUN_00428df0(iVar2 + 0xc0,local_40,fVar3);
  FUN_00424080((float *)(param_1 + 0x14));
  FUN_004240b0(local_20,*(int *)(param_1 + 0x5c) + 0x100);
  FUN_00423990(&local_50);
  iVar2 = *(int *)(param_1 + 0x5c);
  fVar1 = fVar3 * *(float *)(param_1 + 0x4c);
  if (0.0 <= *(float *)(iVar2 + 0x100) * *(float *)(param_1 + 0x14) +
             *(float *)(iVar2 + 0x104) * *(float *)(param_1 + 0x18) +
             *(float *)(iVar2 + 0x108) * *(float *)(param_1 + 0x1c) +
             *(float *)(iVar2 + 0x10c) * *(float *)(param_1 + 0x20)) {
    fVar1 = -fVar1;
  }
  local_48 = local_48 * fVar1;
  local_4c = local_4c * fVar1;
  local_50 = local_50 * fVar1;
  fVar1 = -*(float *)(param_1 + 0x50);
  iVar6 = 2;
  pfVar5 = (float *)(param_1 + 0x3c);
  local_30[0] = fVar1 * *(float *)(iVar2 + 0xb0) + local_50;
  local_30[1] = fVar1 * *(float *)(iVar2 + 0xb4) + local_4c;
  local_30[2] = fVar1 * *(float *)(iVar2 + 0xb8) + local_48;
  do {
    fVar1 = fVar3 * *(float *)((iVar2 - param_1) + -0x20 + (int)pfVar5) * local_30[iVar6];
    if (*pfVar5 <= ABS(fVar1)) {
      fVar4 = *pfVar5 * *param_2 * *(float *)((iVar2 - param_1) + (int)pfVar5);
      if (fVar1 < 0.0) {
        fVar4 = -fVar4;
      }
      local_30[iVar6] = fVar4;
    }
    iVar6 = iVar6 + -1;
    pfVar5 = pfVar5 + -1;
  } while (-1 < iVar6);
  *(float *)(iVar2 + 0xb0) = local_30[0] + *(float *)(iVar2 + 0xb0);
  *(float *)(iVar2 + 0xb4) = local_30[1] + *(float *)(iVar2 + 0xb4);
  *(float *)(iVar2 + 0xb8) = local_30[2] + *(float *)(iVar2 + 0xb8);
  return;
}


