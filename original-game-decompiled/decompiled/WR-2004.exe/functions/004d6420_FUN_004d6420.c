
/* ==== FUN_004d6420 @ 004d6420 ==== 
 * signature: undefined FUN_004d6420(void)
 * body: 004d6420-004d65a1
 */

void __thiscall FUN_004d6420(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_c;
  float local_8;
  float local_4;
  
  *(float *)(param_1 + 0x38) = *param_2;
  *(float *)(param_1 + 0x3c) = param_2[1];
  *(float *)(param_1 + 0x40) = param_2[2];
  if (*(char *)(param_1 + 0x8c) == '\0') {
    if (*(int *)(param_1 + 0x88) == 1) {
      iVar5 = *(int *)(param_1 + 0x1c);
      *(float *)(iVar5 + 0x104) = *param_2;
      *(float *)(iVar5 + 0x108) = param_2[1];
      *(float *)(iVar5 + 0x10c) = param_2[2];
      *(int *)(iVar5 + 0xf0) = *(int *)(iVar5 + 0xf0) + 1;
    }
    iVar5 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(iVar5 + 0x100) = param_3;
  }
  else {
    local_c = *param_2;
    local_8 = param_2[1];
    local_4 = param_2[2];
    fVar2 = local_c * 0.299 + local_8 * 0.587 + local_4 * 0.114;
    if (*(float *)(param_1 + 0x90) < fVar2) {
      fVar1 = *(float *)(param_1 + 0x98);
      fVar4 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x90);
      fVar2 = fVar2 - *(float *)(param_1 + 0x90);
      fVar3 = fVar1;
      if ((fVar2 < 0.0 == (fVar2 == 0.0)) && (fVar3 = *(float *)(param_1 + 0x9c), fVar2 < fVar4)) {
        fVar3 = (*(float *)(param_1 + 0x9c) - fVar1) * (fVar2 / fVar4) + fVar1;
      }
      local_c = local_c * fVar3;
      local_8 = local_8 * fVar3;
      local_4 = fVar3 * local_4;
    }
    if (*(int *)(param_1 + 0x88) == 1) {
      iVar5 = *(int *)(param_1 + 0x1c);
      *(float *)(iVar5 + 0x104) = local_c;
      *(float *)(iVar5 + 0x108) = local_8;
      *(float *)(iVar5 + 0x10c) = local_4;
      *(int *)(iVar5 + 0xf0) = *(int *)(iVar5 + 0xf0) + 1;
    }
    iVar5 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(iVar5 + 0x100) = param_3;
  }
  *(int *)(iVar5 + 0xf0) = *(int *)(iVar5 + 0xf0) + 1;
  return;
}


