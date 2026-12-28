
/* ==== FUN_00513780 @ 00513780 ==== 
 * signature: undefined FUN_00513780(void)
 * body: 00513780-0051393d
 */

void __thiscall FUN_00513780(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float local_8;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    return;
  }
  local_8 = 1.0;
  if (*(short *)(param_1 + 0x8c) != 0) {
    local_8 = *(float *)(**(int **)(param_1 + 0x88) + 0xc);
  }
  iVar2 = *(int *)(param_1 + 0xac);
  if (iVar2 == 4) {
    if (*param_2 != *(float *)(param_1 + 0xa8)) {
      *(float *)(param_1 + 0xa8) = *param_2;
      FUN_00513670();
      return;
    }
  }
  else {
    fVar1 = param_2[1];
    if (iVar2 == 0) {
      fVar1 = fVar1 + *(float *)(param_1 + 0xa8);
      *(float *)(param_1 + 0xa8) = fVar1;
      if (*(float *)(param_1 + 0xb4) <= local_8 * fVar1) {
        *(undefined4 *)(param_1 + 0xac) = 3;
        *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xb4) / local_8;
        FUN_00513670();
        return;
      }
    }
    else if (iVar2 == 1) {
      fVar1 = *(float *)(param_1 + 0xa8) - fVar1;
      *(float *)(param_1 + 0xa8) = fVar1;
      fVar1 = local_8 * fVar1;
      if (fVar1 < *(float *)(param_1 + 0xb0) != (fVar1 == *(float *)(param_1 + 0xb0))) {
        *(undefined4 *)(param_1 + 0xac) = 3;
        *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xb0) / local_8;
        FUN_00513670();
        return;
      }
    }
    else if (iVar2 == 2) {
      fVar1 = fVar1 + *(float *)(param_1 + 0xa8);
      *(float *)(param_1 + 0xa8) = fVar1;
      if (*(float *)(param_1 + 0xb4) <= local_8 * fVar1) {
        do {
          fVar1 = fVar1 - (*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xb0)) / local_8;
        } while (*(float *)(param_1 + 0xb4) <= fVar1 * local_8);
        *(float *)(param_1 + 0xa8) = fVar1;
        FUN_00513670();
        return;
      }
    }
  }
  FUN_00513670();
  return;
}


